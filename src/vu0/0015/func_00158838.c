#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001378D8(s32);
void func_00137D28(s32, s128, s32, f32);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00139580(s32, f32);

void func_00158838(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00137D28(p, M2C_FIELD(arg1, s128 *, 0x300), 1, 1.6f);
        M2C_FIELD(arg1, f32 *, 0x3F8) = 1.0f;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        M2C_FIELD(arg1, f32 *, 0x3F8) -= 0.02f;
        func_001384F8(p, vec_set(M2C_FIELD(arg1, f32 *, 0x3F8), M2C_FIELD(arg1, f32 *, 0x3F8), M2C_FIELD(arg1, f32 *, 0x3F8), 0.0f));
        func_00139580(p, 15.0f);
        if (M2C_FIELD(arg1, f32 *, 0x3F8) <= 0.8f) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        func_001378D8(p);
        func_00138AE8(p, 0.0f);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
}
