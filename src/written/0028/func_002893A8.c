#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B7AF0(s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
void func_00280FA0(s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002862F8(s32, s32);
s32 func_002C3258(s32);

extern s128 D_0051E550[], D_0051E560[];
extern s32 D_00536650;

void func_002893A8(s32 arg0) {
    s128 direction;
    s32 none = -1;
    s32 state = func_002C3258(0);

    /* Matching device: the block of its own keeps the call behind the copy of the state. */
    do { func_002862F8(8, 0); } while (0);
    D_00536650 = 0;
    func_001B7AF0(M2C_FIELD(state, s32 *, 0x105C));
    M2C_FIELD(state, s32 *, 0x105C) = -1;
    M2C_FIELD(state, s128 *, 0xD80) = 0;
    if (M2C_FIELD(state, s32 *, 0xDB0) != 0) {
        func_00280FA0(M2C_FIELD(state, s32 *, 0xDB0));
        M2C_FIELD(state, s32 *, 0xDB0) = 0;
    }
    M2C_FIELD(state, s32 *, 0xC0C) = none;
    direction = vec_normalize(M2C_FIELD(arg0, s128 *, 0x3F0));
    func_002812C0(D_0051E550[0], M2C_FIELD(arg0, s128 *, 0x330), direction, 0.5f);
    func_002812C0(D_0051E560[0], M2C_FIELD(arg0, s128 *, 0x330), direction, 0.7f);
    M2C_FIELD(arg0, s32 *, 0x1D0) = -1;
    func_0026DA30(arg0 + 0x50, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
}
