#include "common.h"
#include "mmi.h"

typedef struct { s128 name; s32 a; s64 b; } Slot;
typedef struct { u8 pad[0x170]; Slot slots[1]; } Obj;

void func_00207C78(Obj *obj, s128 name, s32 a, s64 b) {
    s32 n = 0;

    while (!vec_is_zero(obj->slots[n].name)) {
        n++;
    }
    obj->slots[n].name = name;
    obj->slots[n].a = a;
    obj->slots[n].b = b;
    obj->slots[n + 1].name = 0;
}
