#include "common.h"
#include "m2c_macros.h"

void func_001B6668(s32, s32);

void func_001B6648(s32 arg0, s128 arg1) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_001B6668(arg0, (s32) sp);
}
