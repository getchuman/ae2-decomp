#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

s128 func_001B28A8(s128, s128);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, u64);
s32 func_00209468(s128, s128, s128, s128);

extern s128 D_005030A0;
extern s128 D_005030B0;
extern s128 D_005030C0;
extern s128 D_005030D0;

s32 func_001CF628(s32 arg0, s32 arg1) {
    s128 pos, offset, first, second;
    s32 model;
    u64 id;

    object_set_flags(arg0, 2);
    pos = object_position(arg0);
    offset = vec_scale(object_direction(arg0), 2.5f);
    first = ground_from(vec_sub(pos, offset), 35.0f);
    M2C_FIELD(arg1, s128 *, 0x20) = first;
    M2C_FIELD(arg1, s128 *, 0) = first;
    second = ground_from(vec_add(pos, offset), 35.0f);
    M2C_FIELD(arg1, s128 *, 0x30) = second;
    M2C_FIELD(arg1, s128 *, 0x40) = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x50) = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x10) = second;
    offset = vec_sub(second, M2C_FIELD(arg1, s128 *, 0x20));
    M2C_FIELD(arg1, s128 *, 0x60) = func_001B28A8(vec_axis_y(), vec_normalize(offset));
    model = func_00209468(D_005030A0, pos, vec_axis_z(), D_005030B0);
    M2C_FIELD(arg1, s32 *, 0x78) = model;
    func_00207B78(model, D_005030C0, 6.0f);
    id = (u32) func_001DA978(arg0);
    M2C_FIELD(arg1, u64 *, 0x70) = id;
    func_00207C78(M2C_FIELD(arg1, s32 *, 0x78), D_005030D0, 0x28, id);
    M2C_FIELD(arg1, s32 *, 0x7C) = 0;
    M2C_FIELD(arg1, s32 *, 0x88) = 0;
    M2C_FIELD(arg1, s32 *, 0x84) = -1;
    return 0;
}
