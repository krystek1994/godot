#include "register_types.h"

#include "core/object/class_db.h"
#include "my_node.h"

using namespace godot;

void initialize_mineral_sromitu_module(ModuleInitializationLevel p_level) {
	if (p_level != MODULE_INITIALIZATION_LEVEL_SCENE) {
		return;
	}

	GDREGISTER_CLASS(MyNode);
	GDREGISTER_CLASS(CustomMesh);

}

void uninitialize_mineral_sromitu_module(ModuleInitializationLevel p_level) {
	if (p_level != MODULE_INITIALIZATION_LEVEL_SCENE) {
		return;
	}
   // Nothing to do here in this example.
}