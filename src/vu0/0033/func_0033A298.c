#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0033C3B8(s32, s32);
void func_00345CA0(s32);
void func_00345D00(s32);

void func_0033A298(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;

    if (low_word(arg2) == 0) {
        temp_a0 = M2C_FIELD(arg1, s32 *, 0x260);
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) & ~2);
        if (temp_a0 >= 0) {
            if (M2C_FIELD(arg1, s32 *, 0x2E0) == 0) {
                func_00345D00(temp_a0);
            }
        }
    } else {
        temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x260);
        M2C_FIELD(arg1, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C4) | 2);
        if (temp_a0_2 >= 0) {
            if (M2C_FIELD(arg1, s32 *, 0x2E0) == 0) {
                func_00345CA0(temp_a0_2);
            }
        }
        if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x20004000)) {
            func_0033C3B8(arg0, arg1);
        }
    }
}
