#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DB5AC[];

void func_00327198(s32 arg0) {
    if ((u32) arg0 < 0xAU) {
        *(s32 *)((void *)D_004DB5AC + (arg0 * 0x3C0)) = 0;
    }
}
