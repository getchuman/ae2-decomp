#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

s32 func_00224E80(s128);
void func_002658C0(void);

extern f32 D_0052F538;
extern f32 D_0052F53C;
extern f32 D_0052F540;

void func_00265438(s32 arg0) {
    f32 temp_f0;
    f32 decreased;
    f32 increased;
    f32 temp_f1;
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x3580);
    switch (state) {
    case 0x29A:
        state = M2C_FIELD(arg0, s32 *, 0x3580) = 0x29B;
        M2C_FIELD(arg0, f32 *, 0x3584) = 128.0f;
        M2C_FIELD(arg0, u16 *, 0x3588) = 0U;
        break;
    case 0x29B:
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x3584) - D_0052F538;
        M2C_FIELD(arg0, f32 *, 0x3584) = temp_f0;
        decreased = float_clamp(temp_f0, 0.0f, 128.0f);
        M2C_FIELD(arg0, f32 *, 0x3584) = decreased;
        if (decreased < 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x3584) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x3580) = 0x29C;
            state = 0x29C;
        }
        break;
    case 0x29C:
        if (M2C_FIELD(arg0, u16 *, 0x3588) == 1) {
            M2C_FIELD(arg0, f32 *, 0x3584) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0x3580) = 0x29D;
            state = 0x29D;
        }
        break;
    case 0x29D:
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x3584) + D_0052F53C;
        M2C_FIELD(arg0, f32 *, 0x3584) = temp_f1;
        if (M2C_FIELD(arg0, s32 *, 0x3590) == 1) {
            M2C_FIELD(arg0, f32 *, 0x3584) = (f32) (temp_f1 + D_0052F540);
        }
        increased = float_clamp(M2C_FIELD(arg0, f32 *, 0x3584), 0.0f, 128.0f);
        M2C_FIELD(arg0, f32 *, 0x3584) = increased;
        if (increased > 120.0f) {
            func_002658C0();
            state = M2C_FIELD(arg0, s32 *, 0x3580);
        }
        break;
    }
    if (state != 0x29C) {
        M2C_FIELD(func_00224E80(vec_set(0.0f, 0.0f, 0.0f, M2C_FIELD(arg0, f32 *, 0x3584))), s32 *, 4) = 3;
    }
}
