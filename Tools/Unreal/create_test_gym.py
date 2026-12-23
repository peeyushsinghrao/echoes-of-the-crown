"""Build /Game/Echoes/Levels/L_TestGym, the grey room for testing movement and camera. Sizes in cm."""
import math
import os

import unreal

MAP, BASE = "/Game/Echoes/Levels/L_TestGym", "/Game/Echoes/Levels/L_Boot"
lib = unreal.EditorAssetLibrary
unreal.AssetRegistryHelpers.get_asset_registry().scan_paths_synchronous(["/Game", "/Engine/BasicShapes"], force_rescan=True)
if lib.does_asset_exist(MAP):
    if os.environ.get("ECHOES_REBUILD") != "1":
        raise RuntimeError(f"{MAP} already exists. Set ECHOES_REBUILD=1 to rebuild it")
    if not lib.delete_asset(MAP):
        raise RuntimeError(f"Could not delete {MAP}")
if not lib.duplicate_asset(BASE, MAP):
    raise RuntimeError(f"Could not copy {BASE}")
world = unreal.EditorLoadingAndSavingUtils.load_map(MAP)
actors = unreal.get_editor_subsystem(unreal.EditorActorSubsystem)
cube = unreal.load_asset("/Engine/BasicShapes/Cube")
grid = unreal.load_asset("/Engine/EngineMaterials/WorldGridMaterial")

for a in actors.get_all_level_actors():
    if isinstance(a, (unreal.StaticMeshActor, unreal.PlayerStart)) and "Sky" not in a.get_actor_label():
        actors.destroy_actor(a)


def block(name, centre, size, pitch=0.0):
    a = actors.spawn_actor_from_class(unreal.StaticMeshActor, unreal.Vector(*centre), unreal.Rotator(roll=0, pitch=pitch, yaw=0))
    a.set_actor_label(name)
    a.static_mesh_component.set_static_mesh(cube)
    a.static_mesh_component.set_material(0, grid)
    a.set_actor_scale3d(unreal.Vector(*(s / 100 for s in size)))
    return a


def responses(actor, **channels):
    for name, response in channels.items():
        actor.static_mesh_component.set_collision_response_to_channel(
            getattr(unreal.CollisionChannel, f"ECC_{name.upper()}"), getattr(unreal.CollisionResponseType, f"ECR_{response.upper()}"))


def stairs(x0, y, steps=10, rise=18.0, tread=30.0, width=300.0, landing=300.0):
    """Visible steps that the body ignores, and a hidden ramp it walks on.

    Climbing visible steps makes the body jump up every step. The ramp runs along the step edges, so the
    body glides, and the foot placement in the animation puts the feet on the visible steps.
    """
    top = steps * rise
    for i in range(steps):
        responses(block(f"Stair_Step_{i + 1:02d}", (x0 + tread * (i + 0.5), y, rise * (i + 1) / 2), (tread, width, rise * (i + 1))), pawn="ignore")
    start, end = x0 - tread, x0 + tread * (steps - 1)  # the ramp meets the floor one tread before the first step
    block("Stair_Landing", (end + (tread + landing) / 2, y, top / 2), (tread + landing, width, top))
    angle = math.atan2(top, end - start)
    thick = 200.0  # deep enough to fill the space under the ramp, so the stairs are solid from the side
    length = math.hypot(end - start, top)
    middle_x, middle_z = (start + end) / 2, top / 2
    ramp = block("Stairs_Collision", (middle_x + thick / 2 * math.sin(angle), y, middle_z - thick / 2 * math.cos(angle)),
                 (length, width, thick), pitch=math.degrees(angle))
    responses(ramp, visibility="ignore", camera="ignore")
    ramp.set_actor_hidden_in_game(True)


block("Floor", (1000, 0, -50), (5000, 4000, 100))
block("Wall_Back", (-1050, 0, 200), (100, 4000, 400))       # inner face at x = -1000, used by the camera test
block("Wall_Left", (1000, -2050, 200), (5000, 100, 400))
block("Wall_Right", (1000, 2050, 200), (5000, 100, 400))
block("Wall_Front", (3550, 0, 200), (100, 4000, 400))
block("Door_Left", (1500, -1060, 150), (40, 1880, 300))     # a 120 cm doorway at y = -60
block("Door_Right", (1500, 1000, 150), (40, 2000, 300))
block("Door_Top", (1500, -60, 260), (40, 120, 80))
block("Pillar", (600, 700, 200), (80, 80, 400))
block("Ramp", (400, -1300, 60), (800, 300, 20), pitch=20.0)
stairs(2200, 1000)
block("Low_Tunnel_Roof", (2500, -1000, 260), (600, 300, 40))  # camera under a low roof

start = actors.spawn_actor_from_class(unreal.PlayerStart, unreal.Vector(0, 0, 100), unreal.Rotator(0, 0, 0))
start.set_actor_label("PlayerStart")
if not unreal.EditorLoadingAndSavingUtils.save_map(world, MAP):
    raise RuntimeError("Could not save the map")
unreal.log("ECHOES_OK created the test gym")
