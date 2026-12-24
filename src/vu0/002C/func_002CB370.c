#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_0051FF40;
void func_00246628(s32);
void func_00272058(s32, f32, f32, f32);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002C3258(s32);
void func_001B7AF0(s32);
void func_0029B348(s32);
void func_002A7228(s32, s32);
void func_002C48E8(s32);

s32 func_002CB370(s32 arg0) {
    s32 t = func_002C3258(0);
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        func_001B79C0(0x21D5);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(t, s32 *, 0x364) = 0x11;
    func_002A7228(t, 1);
    func_00246628(1);
    for (i = 0; i < 4; i++) {
        func_00281290(D_0051FF40, vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_scale(vec_random_box(), 10.0f)));
    }
    func_00272058(0x1E, 1.0f, 15.0f, 2.4f);
    func_001B79C0(0x21D5);
    func_0029B348(0);
    M2C_FIELD(t, s32 *, 0xF98) = 0;
    M2C_FIELD(t, s8 *, 0x701) = 0;
    func_002C48E8(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5DC) >= 0) {
        func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x5DC));
        M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5E0) >= 0) {
        func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x5E0));
        M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    }
    return 1;
}
