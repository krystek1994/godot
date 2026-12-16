#pragma once

#include "core/object/object.h"
//#include "core/string/print_string.h"
#include "scene/3d/node_3d.h"
//#include "scene/main/node.h"
#include "scene/resources/3d/primitive_meshes.h"
//#include "scene/resources/3d/world_3d.h"
//#include "scene/resources/3d/sphere_shape_3d.h"
#include "core/object/ref_counted.h"
#include "servers/rendering/rendering_server.h"

namespace godot {
    class MyNode : public Object {
        GDCLASS(MyNode, Object);

    protected:
        static void _bind_methods() {};

    public:
        MyNode() {};
        ~MyNode() {};
    };

    class CustomMesh : public Node3D
    {
        GDCLASS(CustomMesh, Node3D);

    RenderingServer *rs;
    float kat = 0.0f;
    //Basis obrot = Basis(Vector3(1, 1, 1).normalized(), kat);
    //Vector3 pozycja = Vector3(0, 0, 0);
    float r = 5.0f;
    RID sphere_instance;
    //Ref<BoxMesh> box_mesh;
    Ref<SphereMesh> sphere;
    //Ref<StandardMaterial3D> material;
    //Ref<RandomNumberGenerator> rng;

        

    protected:
        static void _bind_methods();
        void _notification(int p_what);

    public:
        CustomMesh() {};
        ~CustomMesh() {};
        void set_custom_mesh();

    };

}