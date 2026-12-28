#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00222188(s32);
f32 func_002228F0(s32);
void func_0022DD40(s32);
void func_0022EBA8(s32);

void func_0022D938(s32 arg0) {
    f32 value;
    /* Keep the threshold in the return register after saving the measured value. */
    register f32 threshold __asm__("$f0");
    s64 temp_v1;

    if (M2C_FIELD(arg0, s64 *, 0xF0) == 0) {
        value = func_002228F0(M2C_FIELD(arg0, s32 *, 4));
        temp_v1 = M2C_FIELD(arg0, s64 *, 0xE8);
        if (temp_v1 != 0x10) {
            if (temp_v1 == 0x22) {
                threshold = 18.0f;
                goto block_5;
            }
        } else {
            threshold = 14.0f;
        block_5:
            if (threshold < value) {
                M2C_FIELD(arg0, s64 *, 0xF0) = 1;
            }
        }
        if (M2C_FIELD(arg0, s64 *, 0xF0) != 1) {
            goto block_10;
        } else {
            func_0022EBA8(arg0);
            return;
        }
    }
block_10:
    if (func_00222188(M2C_FIELD(arg0, s32 *, 4)) == 1) {
        func_0022DD40(arg0);
    }
    return;
}
