#include "common.h"
#include "m2c_macros.h"

void func_0038B348(s32, s32);
s32 func_0038B578(s32);

void func_0038B5B8(s32 arg0, s32 arg1) {
    s32 *temp_a2;

    if (func_0038B578(arg0) != 0) {
        temp_a2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18) + (M2C_FIELD(arg0, s32 *, 0x10) * 4)) - 4;
        *temp_a2 = (*temp_a2 & ~0x7FC0) | (arg1 << 6);
        func_0038B348(arg0, arg1);
    }
}
