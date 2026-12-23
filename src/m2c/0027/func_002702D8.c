#include "common.h"
#include "m2c_macros.h"

f32 func_001B6B80(s32, s128, f32);
s32 func_0026F8E0(s32);
extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_004CBAF0[];
extern M2C_UNK D_004D08F0[];
extern M2C_UNK D_0051D920[];
extern M2C_UNK D_0051D930[];
extern M2C_UNK D_0051D940[];

s64 func_002702D8(s32 arg0, u32 arg1, s32 arg2, f32 fparg0) {
    void *base_D_004D08F0;
    f32 value8;
    s32 value7;
    u32 value3;
    void *base_D_0051D930;
    s32 value6;
    s128 value5;
    void *base_D_003B20A0;
    u32 value4;
    u32 value2;
    f32 value1;
    void *temp_s2;

    value7 = func_0026F8E0(arg0);
    temp_s2 = (void *)D_004CBAF0 + (value7 * 0x270);
    M2C_FIELD(temp_s2, f32 *, 0x144) = fparg0;
    M2C_FIELD(temp_s2, s32 *, 0x13C) = arg1;
    M2C_FIELD(temp_s2, u32 *, 0x140) = arg2;
    if (0 != arg2) {
        if (3 == arg1) {
            base_D_003B20A0 = D_003B20A0;
            value3 = M2C_FIELD(base_D_003B20A0, s32 *, 0xBC);
            value1 = func_001B6B80(value3, M2C_FIELD((void *)D_0051D920, s128 *, 0), 0.0f);
            base_D_004D08F0 = D_004D08F0;
            M2C_FIELD(base_D_004D08F0, f32 *, 0x170) = value1;
            value4 = M2C_FIELD(base_D_003B20A0, u32 *, 0xBC);
            value2 = value4;
            base_D_0051D930 = D_0051D930;
            value8 = func_001B6B80(value2, (M2C_FIELD(base_D_0051D930, s128 *, 0)), 0.0f);
            M2C_FIELD(base_D_004D08F0, f32 *, 0x174) = value8;
            M2C_FIELD(base_D_004D08F0, f32 *, 0x178) = func_001B6B80(M2C_FIELD(base_D_003B20A0, s128 *, 0xBC), (M2C_FIELD((void *)D_0051D940, s128 *, 0)), 180.0f);
        }
    } else {
        M2C_FIELD(temp_s2, s32 *, 0x13C) = -1;
    }
    value6 = M2C_FIELD(temp_s2, s32 *, 0x140);
    return value6;
}
