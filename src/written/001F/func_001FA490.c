#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x34];
    f32 unk34, unk38, bounce;
    u8 unk40[0x20];
    f32 radius;
    u8 unk64[0xDC];
    s128 sound;
} Params;
typedef struct {
    Params *params;
    u8 unk4[0xC];
    u64 key;
    u8 unk18[0x18];
    s128 pos, speed, unk50, rotation, spin;
} Obj;

s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);

void func_001FA490(Obj *obj) {
    Params *params = obj->params;
    s128 hit, normal;
    s128 old, offset;
    f32 length;
    s32 result;

    if (vec_x(vec_length(obj->speed)) < 0.1f) {
        return;
    }
    old = obj->pos;
    obj->pos = vec_add(old, obj->speed);
    offset = vec_drop_y(obj->speed);
    length = vec_x(vec_length(offset));
    if (length < 0.01f) {
        offset = 0;
    } else {
        offset = vec_scale(offset, params->radius / length);
    }
    offset = vec_sub(offset, pcpyld_0b(pextlw_a0(params->radius)));
    result = func_001D3CE0(vec_add(old, offset), vec_add(obj->pos, offset), &hit, &normal, 0xF, obj->key);
    if (result == 2) {
        obj->speed = vec_add(obj->speed, vec_scale(normal, vec_x(vec_dot(normal, obj->speed)) * -2.0f));
        obj->speed = vec_scale(obj->speed, params->bounce);
        if (vec_x(vec_length(obj->speed)) > params->unk34 / params->unk38) {
            s128 pos = obj->pos;
            s32 sound = func_001B7E98(params->sound);

            if (sound >= 0) {
                func_001B7A88(sound, pos, 1.0f);
            }
        }
        obj->spin = vec_unit_w();
        obj->pos = vec_sub(hit, offset);
    } else if (result == 1) {
        obj->pos = old;
        obj->speed = 0;
    }
    obj->rotation = quat_mul_in_place(obj->rotation, obj->spin);
}
