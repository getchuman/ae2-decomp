#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 float_cos(f32);
s32 motion_pose(s32);
s32 model_is_outside(s32, s32);
s32 model_queue_add(s32);
s128 func_00359BD0(s32);

void func_002CB9B8(s32 arg0) {
    s32 y;
    void *data;
    void *model;
    s128 value;

    model = M2C_MEMBER(arg0, void **, 0x54);
    mat_identity((void *)0x70003250);
    mat_copy((void *)0x70003210, (void *)(arg0 + 0x2A0));
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x230).v;
    M2C_MEMBER((void *)0x70003000, f32 *, 0x244) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x244) + (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x14C) * float_cos(M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x150) - 1.5707963f)));
    mat_copy(model, (void *)0x70003210);
    M2C_MEMBER(model, s32 *, 0x4C) = 7;
    motion_pose((s32)model);
    M2C_MEMBER(model, s32 *, 0x4C) = 0;
    data = (void *)(arg0 + 0x470);
    if (M2C_MEMBER(data, u16 *, 0) == 3) {
        value = func_00359BD0((s32) data);
        y = low_word(prot3w(value));
        M2C_MEMBER(model, s32 *, 0x70) = low_word(value);
        M2C_MEMBER(model, s32 *, 0x74) = y;
        M2C_MEMBER(model, s32 *, 0x78) = 0x38;
        M2C_MEMBER(model, s32 *, 0x4C) = (s32) (M2C_MEMBER(model, s32 *, 0x4C) | 0x4000);
    }
    if (model_is_outside(M2C_MEMBER(model, s32 *, 0x44), (s32) model) != 0) {
        return;
    }
    model_queue_add((s32) model);
    return;
}
