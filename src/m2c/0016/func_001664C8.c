#include "common.h"
#include "m2c_macros.h"

void func_001378D8(s32);
void func_00138AE8(s32, f32);
void func_00139580(s32, f32);

void func_001664C8(s32 arg0, s32 arg1) {
    s32 s = M2C_FIELD(arg1, s32 *, 0);
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_001378D8(s);
        func_00138AE8(s, 0.0f);
        M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        func_00139580(s, 15.0f);
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        M2C_FIELD(arg1, s32 *, 8) = 3;
        break;
    }
}
