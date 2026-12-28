#include "vu0.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s128 func_001383B8(s32);
s128 func_0017C778(void);
s128 func_0017C3B0(s128, s128);
s32 func_002C3208(void);
f32 func_0017C5F8(s128, s128);
s128 func_00138B18(s32, s128);
s128 func_0017C378(s128, s128);
f32 func_00138518(s32);
s32 func_002C3218(void);
void func_00299DC8(void);
void func_0017EA30(s128);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s128 func_001DA888(s32);
void func_0017EE48(s32, s128);
f32 func_0017C4C0(s128, s128);
void func_001DAC60(s32);
void func_00281290(s128, s128);
void func_001B79C0(s32);

extern s128 D_004F53B0;
extern s128 D_004F53C0;
extern s128 D_004F53D0;

void func_0016F710(s32 state) {
    s32 objects[24];
    s32 actor = M2C_FIELD(state, s32 *, 0);
    s128 start = func_001383B8(actor);
    s128 delta = func_0017C3B0(start, func_0017C778());
    s128 center;
    s128 move;
    s32 count, i;
    f32 scale;

    if (float_abs(func_0017C5F8(delta, M2C_FIELD(func_002C3208(), s128 *, 0x20))) < M2C_FIELD(state, f32 *, 0x24)) {
        scale = M2C_FIELD(state, f32 *, 0x28);
    } else {
        scale = M2C_FIELD(state, f32 *, 0x2C);
    }

    center = func_00138B18(actor, D_004F53B0);
    move = vec_scale(func_0017C378(func_0017C778(), center), scale);
    if (func_00138518(actor) > M2C_FIELD(state, f32 *, 0x34) && func_002C3218() != 13) {
        func_00299DC8();
        func_0017EA30(move);
    }
    count = func_001DAD70((s32)objects, 24, D_004F53C0, 0, 0);
    for (i = 0; i < count; i++) {
        s32 object = objects[i];

        move = vec_scale(func_0017C378(func_001DA888(object), center), scale);
        func_0017EE48(object, move);
        if (func_0017C4C0(func_001DA888(object), center) < 50.0f) {
            func_001DAC60(object);
            func_00281290(D_004F53D0, func_001DA888(object));
            func_001B79C0(0x1D0);
        }
    }
    if (D_003B20A0.unk44 % 110 == 0) {
        func_001B79C0(M2C_FIELD(state, s32 *, 0x53C));
    }
    if (D_003B20A0.unk44 % 60 == 0) {
        func_001B79C0(M2C_FIELD(state, s32 *, 0x4A4));
    }
}
