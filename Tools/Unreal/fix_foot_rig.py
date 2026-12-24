"""Correct the foot placement of the placeholder body (CR_Mannequin_BasicFootIK). Safe to run again.

Epic's sample rig lowers the hips to the lowest foot without a limit, and loses the floor when a foot is more
than 30 cm above or 50 cm below the body. On stairs the hips sank to half height and jumped by 15 cm in a frame.
"""
import unreal

RIG = "/Game/Characters/Mannequins/Rigs/CR_Mannequin_BasicFootIK"
CLAMP = "Echoes_HipLimit"
LOOK_UP, LOOK_DOWN = 60.0, 90.0   # cm above and below the body in which a foot finds the floor
HIP_DROP = 20.0                   # cm. One step is 18

unreal.AssetRegistryHelpers.get_asset_registry().scan_paths_synchronous(["/Game/Characters"], force_rescan=True)
rig = unreal.load_asset(RIG)
graphs = {g.get_graph_name(): g for g in rig.get_all_models()}


def must(done, what):
    if not done:
        raise RuntimeError(f"Could not {what}")


trace = rig.get_controller(graphs["FootTrace"])
must(trace.set_pin_default_value("MathVectorAdd.B.Z", str(LOOK_UP)), "set the upper trace length")
must(trace.set_pin_default_value("MathVectorSub.B.Z", str(LOOK_DOWN)), "set the lower trace length")

model = graphs["RigVMModel"]
main = rig.get_controller(model)
if not model.find_node(CLAMP):
    must(main.add_unit_node_from_struct_path("/Script/RigVM.RigVMFunction_MathFloatClamp", "Execute", unreal.Vector2D(0, 0), CLAMP), "add the hip limit")
    must(main.break_link("If_DISPATCH_RigVMDispatch_If.Result", "VariableNode_4.Value"), "unlink the hips")
    must(main.add_link("If_DISPATCH_RigVMDispatch_If.Result", f"{CLAMP}.Value"), "link the hip limit input")
    must(main.add_link(f"{CLAMP}.Result", "VariableNode_4.Value"), "link the hip limit output")
must(main.set_pin_default_value(f"{CLAMP}.Minimum", str(-HIP_DROP)), "set the lowest hip offset")
must(main.set_pin_default_value(f"{CLAMP}.Maximum", "0.0"), "set the highest hip offset")
rig.recompile_vm()
must(unreal.EditorAssetLibrary.save_asset(RIG, only_if_is_dirty=False), "save the rig")
unreal.log(f"ECHOES_OK hips drop at most {HIP_DROP:.0f} cm, feet find the floor from +{LOOK_UP:.0f} to -{LOOK_DOWN:.0f} cm")
