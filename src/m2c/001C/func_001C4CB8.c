#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A980[];

void func_001C4CB8(s32 arg0) {
    if ((u32) arg0 < 8U) {
        *(s16 *)((void *)D_0054A980 + (arg0 * 0x630)) = 0;
    }
}
