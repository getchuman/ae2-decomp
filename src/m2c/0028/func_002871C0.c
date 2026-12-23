#include "common.h"
#include "m2c_macros.h"

s64 func_00280FA0(s32);
extern M2C_UNK D_004D17DC[];

void func_002871C0(void *arg0) {
    s32 value3;
    s8 value2;
    s8 value1;
    M2C_UNK (*temp_v0_2)(void *);

    value2 = M2C_FIELD(arg0, s8 *, 0x218);
    value1 = value2;
    if (value1 != 0) {
        if ((M2C_FIELD(arg0, u32 *, 0x30C)) != 0) {
            func_00280FA0((M2C_FIELD(arg0, u32 *, 0x30C)));
            M2C_FIELD(arg0, s32 *, 0x30C) = 0;
        }
        value3 = M2C_FIELD(arg0, s32 *, 0x210);
        temp_v0_2 = *(s32 *)((void *)D_004D17DC + (value3 * 0x18));
        if (temp_v0_2 != NULL) {
            temp_v0_2(arg0);
        }
        M2C_FIELD(arg0, s8 *, 0x218) = M2C_FIELD(arg0, s8 *, 0x21B) = 0;
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
}
