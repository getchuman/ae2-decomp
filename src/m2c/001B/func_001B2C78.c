#include "common.h"
#include "m2c_macros.h"
#include "globals/D_0053EE00.h"

s128 name_from_text(s32);
extern M2C_UNK D_004FAF74[];

void func_001B2C78(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = *(s32 *)((void *)D_004FAF74 + (((arg0 * 2) + arg1) * 8));
    if (temp_v0 != 0) {
        D_0053EE00.key = name_from_text(temp_v0);
    } else {
        D_0053EE00.key = 0;
    }
    D_0053EE00.frame = 0;
}
