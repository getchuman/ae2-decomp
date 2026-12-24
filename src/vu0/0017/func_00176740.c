#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001378D8(s32);
void func_00137CD0(s32, s128, s32);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00139580(s32, f32);
void func_001791A0(s32, s32);

void func_00176740(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00137CD0(p, M2C_FIELD(arg1, s128 *, 0x370), -1);
        func_001791A0(arg1, 7);
        func_001378D8(p);
        func_00138AE8(p, 0.0f);
        M2C_FIELD(arg1, f32 *, 0x4E4) = 1.2f;
        M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        M2C_FIELD(arg1, f32 *, 0x4E4) -= 0.02f;
        func_001384F8(p, vec_set(M2C_FIELD(arg1, f32 *, 0x4E4), M2C_FIELD(arg1, f32 *, 0x4E4), M2C_FIELD(arg1, f32 *, 0x4E4), 0.0f));
        func_00139580(p, 15.0f);
        if (M2C_FIELD(arg1, f32 *, 0x4E4) <= 0.8f) {
            M2C_FIELD(arg1, f32 *, 0x4E4) = 0.8f;
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 8) = 3;
        break;
    }
}
