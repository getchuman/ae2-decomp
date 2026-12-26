#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001378D8(s32);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00139580(s32, f32);

void func_0014BFD8(s32 arg0, s32 arg1) {
    f32 scale;
    s32 who;
    s32 state;

    state = M2C_FIELD(arg1, s32 *, 8);
    who = M2C_FIELD(arg1, s32 *, 0);
    switch (state) {
    case 0:
        M2C_FIELD(arg1, s32 *, 8) = 1;
        M2C_FIELD(arg1, f32 *, 0x464) = 1.0f;
        return;
    case 1:
        scale = M2C_FIELD(arg1, f32 *, 0x464) - 0.02f;
        M2C_FIELD(arg1, f32 *, 0x464) = scale;
        func_001384F8(who, vec_set(scale, scale, scale, 0.0f));
        func_00139580(who, 15.0f);
        if (M2C_FIELD(arg1, f32 *, 0x464) <= 0.8f) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        }
        return;
    case 2:
        func_001378D8(who);
        func_00138AE8(who, 0.0f);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    }
}
