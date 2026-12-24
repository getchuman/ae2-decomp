#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
s32 func_00281290(s128, s128);
s128 func_0013E678(s32);
void func_0013E860(s32, f32);
s32 func_0013E948(s32, s128, s32);
s128 func_001B79C0(s32);
void func_0013EC78(s32);
void func_001DAC60(s32);
void func_0013E588(s32);
extern s128 D_004F6CE0;
extern s128 D_004F6CF0;

s128 func_0017B4A0(s32 arg0) {
    s32 o = func_001DA910(arg0, 0);
    switch (M2C_FIELD(o, s32 *, 0x734)) {
    case 0:
        func_0013EB08(o, M2C_FIELD(o, s128 *, 0x750), M2C_FIELD(o, f32 *, 0x764), 0.0f, 0.0f, 0, 0, 1);
        M2C_FIELD(o, s32 *, 0x734)++;
        break;
    case 1:
        if (func_0013EBB8(o) == 0) {
            func_00281290(D_004F6CE0, func_0013E678(o));
            func_0013E860(o, M2C_FIELD(o, f32 *, 0x768));
            func_0013E948(o, 0, 0);
            func_001B79C0(0x2591);
            func_0013EC78(o);
            M2C_FIELD(o, s32 *, 0x734)++;
        }
        if (func_0013E948(o, 0, 0) != 0) {
            func_00281290(D_004F6CF0, func_0013E678(o));
            func_0013EC78(o);
            M2C_FIELD(o, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_0013EC78(o);
        func_001DAC60(arg0);
        break;
    }
    func_0013E588(o);
    return 0;
}
