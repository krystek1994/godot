#include "my_node.h"
#include "scene/main/node.h"
//#include "servers/rendering/rendering_server.h"
#include "core/object/class_db.h"

namespace godot
{
    void CustomMesh::_bind_methods()
    {
        ClassDB::bind_method(D_METHOD("set_custom_mesh"), &CustomMesh::set_custom_mesh);

    }

    void CustomMesh::_notification(int p_what)
    {
        switch (p_what) {

            case NOTIFICATION_ENTER_TREE: {
                print_line("notification enter tree");
            } break;
            
            case NOTIFICATION_READY: {
                set_physics_process(true);
                print_line("notification ready");
                rs = RenderingServer::get_singleton();
                set_custom_mesh();
            } break;

            case NOTIFICATION_PHYSICS_PROCESS: {
                //print_line("notification physucs process");
                Vector3 pozycja = get_position();
                Basis obrot = Basis(Vector3(1, 0, 0).normalized(), 6.0f);
                Transform3D transform = Transform3D(obrot, pozycja);
                rs->instance_set_transform(sphere_instance, transform);
            } break;
        } // end of switch
    }
    
    void CustomMesh::set_custom_mesh()
    {
        sphere.instantiate();
        //sphere->set_material(material);
        //RenderingServer *rs = RenderingServer::get_singleton();
        sphere_instance = rs->instance_create();
        rs->instance_set_base(sphere_instance, sphere->get_rid());
        rs->instance_set_scenario(sphere_instance, Object::cast_to<Node3D>(get_parent())->get_world_3d()->get_scenario());
        Vector3 pozycja = Vector3(0.0f, 1, 0.0f);
        Basis obrot = Basis(Vector3(1, 1, 1).normalized(), 0.0f);
        Transform3D transform = Transform3D(obrot, pozycja);
        rs->instance_set_transform(sphere_instance, transform);
    }
}