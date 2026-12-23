"""Create the hero's input assets, the placeholder hero Blueprint and the game mode.

Needs the compiled project and Tools/Unreal/install_placeholder_content.ps1. Rebuilds the assets each time,
so change values here and not in the editor until the hero has real assets.
"""
import unreal

INPUT, HERO, CORE = "/Game/Echoes/Input", "/Game/Echoes/Characters/Placeholder", "/Game/Echoes/Core"
MANNY = "/Game/Characters/Mannequins"
tools = unreal.AssetToolsHelpers.get_asset_tools()
lib = unreal.EditorAssetLibrary
unreal.AssetRegistryHelpers.get_asset_registry().scan_paths_synchronous(["/Game"], force_rescan=True)


def need(path):
    asset = unreal.load_asset(path)
    if asset is None:
        raise RuntimeError(f"Missing {path}. Run install_placeholder_content.ps1 first")
    return asset


def make(name, folder, cls, factory):
    path = f"{folder}/{name}"
    asset = unreal.load_asset(path) if lib.does_asset_exist(path) else tools.create_asset(name, folder, cls, factory)
    if asset is None:
        raise RuntimeError(f"Could not create {path}")
    return asset


def save(asset):
    if not lib.save_loaded_asset(asset, only_if_is_dirty=False):
        raise RuntimeError(f"Could not save {asset.get_path_name()}")


def action(name, value_type):
    a = make(name, INPUT, unreal.InputAction, unreal.InputAction_Factory())
    a.set_editor_property("value_type", value_type)
    save(a)
    return a


two_axes = unreal.InputActionValueType.AXIS2D
button = unreal.InputActionValueType.BOOLEAN
move, look = action("IA_Move", two_axes), action("IA_Look", two_axes)
look_rate, run, run_toggle = action("IA_LookRate", two_axes), action("IA_Run", button), action("IA_RunToggle", button)
if lib.does_asset_exist(f"{INPUT}/IA_Walk"):  # replaced by IA_Run on 2026-12-23
    lib.delete_asset(f"{INPUT}/IA_Walk")
context = make("IMC_Hero", INPUT, unreal.InputMappingContext, unreal.InputMappingContext_Factory())


def mapping(act, key_name, *modifiers):
    key = unreal.Key()
    key.set_editor_property("key_name", key_name)
    m = unreal.EnhancedActionKeyMapping()
    m.set_editor_property("action", act)
    m.set_editor_property("key", key)
    m.set_editor_property("modifiers", [unreal.new_object(cls, outer=context) for cls in modifiers])
    return m


swap, negate, dead = unreal.InputModifierSwizzleAxis, unreal.InputModifierNegate, unreal.InputModifierDeadZone
context.set_editor_property("mappings", [
    mapping(move, "W", swap), mapping(move, "S", swap, negate), mapping(move, "A", negate), mapping(move, "D"),
    mapping(move, "Gamepad_Left2D", dead),
    mapping(look, "Mouse2D"), mapping(look_rate, "Gamepad_Right2D", dead),
    mapping(run, "LeftShift"), mapping(run_toggle, "Gamepad_LeftThumbstick"),
])
save(context)


def blueprint(name, folder, parent):
    factory = unreal.BlueprintFactory()
    factory.set_editor_property("parent_class", parent)
    bp = make(name, folder, unreal.Blueprint, factory)
    unreal.BlueprintEditorLibrary.compile_blueprint(bp)
    return bp, unreal.get_default_object(bp.generated_class())


hero_bp, hero = blueprint("BP_Hero_Placeholder", HERO, unreal.EchoesHeroCharacter)
for prop, value in (("default_mapping_context", context), ("move_action", move), ("look_action", look),
                    ("look_rate_action", look_rate), ("run_action", run), ("run_toggle_action", run_toggle)):
    hero.set_editor_property(prop, value)
mesh = hero.get_editor_property("mesh")
mesh.set_editor_property("skeletal_mesh_asset", need(f"{MANNY}/Meshes/SKM_Manny_Simple"))
mesh.set_editor_property("animation_mode", unreal.AnimationMode.ANIMATION_BLUEPRINT)
mesh.set_editor_property("anim_class", need(f"{MANNY}/Animations/ABP_Manny").generated_class())
mesh.set_editor_property("relative_location", unreal.Vector(0, 0, -96))   # feet at the bottom of the capsule
mesh.set_editor_property("relative_rotation", unreal.Rotator(roll=0, pitch=0, yaw=-90))  # Manny faces +Y
save(hero_bp)

mode_bp, mode = blueprint("BP_EchoesGameMode", CORE, unreal.GameModeBase)
mode.set_editor_property("default_pawn_class", hero_bp.generated_class())
save(mode_bp)
unreal.log("ECHOES_OK created the hero assets")
