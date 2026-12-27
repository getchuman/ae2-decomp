#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s32 func_00342D70(s32);
s32 func_00347EA0(s32, s32);
s32 func_00348A68(s32);
s128 func_00359BD0(s32);

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002CB9B8(s32 arg0) {
    s32 y;
    void *data;
    void *model;
    s128 value;

    model = M2C_MEMBER(arg0, void **, 0x54);
    mat_identity((void *)0x70003250);
    mat_copy((void *)0x70003210, (void *)(arg0 + 0x2A0));
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
    M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = (s128) M2C_MEMBER(arg0, Vector *, 0x230).q;
    M2C_MEMBER((void *)0x70003000, f32 *, 0x244) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x244) + (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x14C) * func_001A2C40(M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x150) - 1.5707963f)));
    mat_copy(model, (void *)0x70003210);
    M2C_MEMBER(model, s32 *, 0x4C) = 7;
    func_00342D70((s32)model);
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
    if (func_00347EA0(M2C_MEMBER(model, s32 *, 0x44), (s32) model) != 0) {
        return;
    }
    func_00348A68((s32) model);
    return;
}
