#include "common.h"
#include "m2c_macros.h"

s128 func_002AE690(s32, s32);
void func_002B95F8(s32);
void func_002C3F00(s32);

void func_002BAD50(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_002AE690(arg0, 8);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    func_002B95F8(arg0);
    M2C_FIELD(arg0, s32 *, 0xC10) = 1;
}
