#pragma once

#include "core/object/object.h"

namespace godot {
    class MyNode : public Object {
        GDCLASS(MyNode, Object);

    protected:
        static void _bind_methods() {};

    public:
        MyNode() {};
        ~MyNode() {};

    };

}