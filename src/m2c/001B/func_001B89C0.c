#include "common.h"
#include "m2c_macros.h"

void func_0039CDA0(s32);
s32 func_0039CEC0(s32);
s32 func_0039CEE0(s32, s32);

s32 func_001B89C0(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 temp_v0;

    M2C_FIELD(sp, s32 *, 0x0) = arg0;
    M2C_FIELD(sp, s32 *, 0x4) = arg1;
    M2C_FIELD(sp, s32 *, 0x8) = arg2;
    M2C_FIELD(sp, s32 *, 0xC) = 0;
    func_0039CDA0(0);
    do {
        temp_v0 = func_0039CEE0((s32) sp, 1);
    } while (temp_v0 == 0);
    do {

    } while (func_0039CEC0(temp_v0) >= 0);
    func_0039CDA0(0);
    return (temp_v0 != 0) ? 0 : -1;
}
