"""Create the start map from the engine's basic template.

    UnrealEditor-Cmd.exe PROJECT.uproject -run=pythonscript -script=Tools/Unreal/create_boot_map.py

Refuses to overwrite an existing map.
"""
import unreal

MAP = "/Game/Echoes/Levels/L_Boot"
TEMPLATE = "/Engine/Maps/Templates/Template_Default"

# Without the editor window nothing has filled the asset registry yet.
unreal.AssetRegistryHelpers.get_asset_registry().scan_paths_synchronous(
    ["/Engine/Maps/Templates", "/Game"], force_rescan=True)

if unreal.EditorAssetLibrary.does_asset_exist(MAP):
    raise RuntimeError(f"{MAP} already exists")
if not unreal.EditorAssetLibrary.duplicate_asset(TEMPLATE, MAP):
    raise RuntimeError(f"Could not copy {TEMPLATE}")
if not unreal.EditorAssetLibrary.save_asset(MAP, only_if_is_dirty=False):
    raise RuntimeError(f"Could not save {MAP}")
unreal.log(f"ECHOES_OK created {MAP}")
