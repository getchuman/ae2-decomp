#include "common.h"
#include "mmi.h"
#include "script_stack.h"

s32 object_find(s128);
void stage_object_create(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
typedef struct { u8 pad[0x3C0]; s32 id[4]; s128 pos; s32 now[4]; u8 pad2[0x60]; s32 b[4]; s32 a; s32 c[4]; f32 x; f32 y; s32 z; } Obj;

s128 t_expanim_create(s32 arg0, Obj *obj, s128 unused) {
    s32 i;

    stage_object_create(arg0, (s32) obj, 0);
    func_00338730(arg0, (s32) obj, 5);
    func_00338768(arg0, (s32) obj, 6);
    for (i = 0; i < 4; i++) {
        s128 name = script_arg(i);

        if (vec_is_nonzero(name)) {
            obj->id[i] = object_find(name);
        } else {
            obj->id[i] = 0;
        }
        obj->now[i] = -1;
    }
    obj->pos = script_arg(4);
    obj->a = low_word(script_arg(7));
    for (i = 0; i < 4; i++) {
        obj->b[i] = obj->a;
        obj->c[i] = 0;
    }
    obj->x = low_float(script_arg(8)) * 10.0f;
    obj->y = low_float(script_arg(9));
    obj->z = low_word(script_arg(10));
    return 0;
}
