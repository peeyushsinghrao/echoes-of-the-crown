"""Find movement, animation and camera glitches in a recording made by the game with -EchoesAutoplay.

    python Tools/Analysis/analyse_autoplay.py <frames.csv> [--worst N]

Only the standard library is needed. All limits are in LIMITS. The numbers printed are measurements; a line
marked LOOK exceeds its limit and needs a person to judge it against the pictures.
"""
import csv
import math
import statistics
import sys
from collections import defaultdict

LIMITS = {
    "hitch_ms": 33.4,        # one frame longer than two 60 Hz frames
    "slide_cm_s": 40.0,      # average speed of a foot over the ground while it should be planted
    "screen_shake_px": 1.5,  # typical frame-to-frame change of the hero's on-screen speed, in pixels
    "cam_jump_cm": 6.0,      # sudden change of camera distance to the hero in one frame
    "z_jump_cm": 2.0,        # sudden change of the body's height in one frame, beyond its trend
    "state_flips": 0,        # animation state changes that are undone within 0.25 s
}
SETTLE = 0.8   # seconds after a teleport that are not judged


def load(path):
    with open(path, newline="", encoding="utf-8-sig") as f:
        rows = list(csv.DictReader(f))
    for r in rows:
        for k, v in r.items():
            if k not in ("segment", "anim_state"):
                r[k] = float(v)
    return rows


def unwrap(delta):
    return (delta + 180.0) % 360.0 - 180.0


def percentile(values, p):
    if not values:
        return 0.0
    values = sorted(values)
    return values[min(len(values) - 1, int(p * len(values)))]


def foot_slide(rows):
    """Average ground speed of whichever ball bone is lower and nearly still vertically: that foot is planted."""
    speeds = []
    for a, b in zip(rows, rows[1:]):
        dt = b["dt_ms"] / 1000.0
        if dt <= 0 or not b["on_ground"] or b["frame"] - a["frame"] != 1:
            continue
        gaps = {s: b[f"ball_{s}_z"] - b[f"ground_{s}"] for s in "lr"}
        s = min(gaps, key=gaps.get)
        rise = abs(b[f"ball_{s}_z"] - a[f"ball_{s}_z"]) / dt
        if gaps[s] < 4.0 and rise < 15.0:
            speeds.append(math.hypot(b[f"ball_{s}_x"] - a[f"ball_{s}_x"], b[f"ball_{s}_y"] - a[f"ball_{s}_y"]) / dt)
    return speeds


def second_difference(rows, key):
    return [abs((c[key] - b[key]) - (b[key] - a[key])) for a, b, c in zip(rows, rows[1:], rows[2:]) if c["frame"] - a["frame"] == 2]


def report(rows, worst):
    segments = defaultdict(list)
    for r in rows:
        segments[r["segment"]].append(r)
    # Saving a picture stops the game for about 0.2 s. That is the recorder's fault, so those frames are not judged.
    saved = {int(r["frame"]) + i for r in rows if r["picture"] for i in range(-1, 5)}
    dts = [r["dt_ms"] for r in rows if r["frame"] not in saved]
    median = statistics.median(dts)
    print(f"frames {len(rows)}, median {median:.1f} ms ({1000 / median:.0f} FPS), 99th percentile {percentile(dts, 0.99):.1f} ms, worst {max(dts):.1f} ms")
    hitches = [r for r in rows if r["dt_ms"] > LIMITS["hitch_ms"] and r["frame"] not in saved]
    print(f"frames over {LIMITS['hitch_ms']} ms: {len(hitches)}")
    for r in sorted(hitches, key=lambda r: -r["dt_ms"])[:worst]:
        print(f"  {r['dt_ms']:7.1f} ms in {r['segment']} at {r['seg_t']:.2f} s")

    print("\nsegment            slide avg  p90  | screen shake p95 px | cam dist jump cm | body z jump cm | yaw rate max | state flips | states")
    for name, seg in segments.items():
        live = [r for r in seg if r["seg_t"] > SETTLE and r["frame"] not in saved]
        if len(live) < 5:
            continue
        slide = foot_slide(live)
        shake = max(percentile(second_difference(live, k), 0.95) for k in ("screen_x", "screen_y"))
        for r in live:
            r["cam_dist"] = math.dist((r["cam_x"], r["cam_y"], r["cam_z"]), (r["ax"], r["ay"], r["az"] + 55))
        cam = max(second_difference(live, "cam_dist"), default=0)
        zed = max(second_difference(live, "mesh_z"), default=0)
        yaw = max((abs(unwrap(b["mesh_yaw"] - a["mesh_yaw"])) / (b["dt_ms"] / 1000) for a, b in zip(live, live[1:]) if b["dt_ms"] > 0 and b["frame"] - a["frame"] == 1), default=0)
        changes = [(r["seg_t"], r["anim_state"]) for a, r in zip(live, live[1:]) if r["anim_state"] != a["anim_state"]]
        flips = sum(1 for (t1, _), (t2, _) in zip(changes, changes[1:]) if t2 - t1 < 0.25)
        marks = []
        if slide and statistics.mean(slide) > LIMITS["slide_cm_s"]:
            marks.append("slide")
        if shake > LIMITS["screen_shake_px"]:
            marks.append("shake")
        if cam > LIMITS["cam_jump_cm"]:
            marks.append("camera")
        if zed > LIMITS["z_jump_cm"]:
            marks.append("height")
        if flips > LIMITS["state_flips"]:
            marks.append("animation")
        avg = statistics.mean(slide) if slide else 0.0
        print(f"{name:18s} {avg:8.1f} {percentile(slide, 0.9):6.1f} | {shake:19.2f} | {cam:16.2f} | {zed:14.2f} | {yaw:12.0f} | {flips:11d} | "
              f"{' > '.join(dict.fromkeys(s for _, s in changes)) or live[0]['anim_state']}{'   LOOK: ' + ', '.join(marks) if marks else ''}")


if __name__ == "__main__":
    if len(sys.argv) < 2:
        sys.exit(__doc__)
    n = int(sys.argv[sys.argv.index("--worst") + 1]) if "--worst" in sys.argv else 8
    report(load(sys.argv[1]), n)
