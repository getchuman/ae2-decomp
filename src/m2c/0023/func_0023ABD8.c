#include "common.h"
#include "m2c_macros.h"

void func_00238468(s32, s128);
void func_00238A90(s32, s128);
extern s32 D_003B20E4[];
extern s128 D_00519460;
extern s128 D_00519470;

void func_0023ABD8(void *arg0) {
    u8 sp[0x10];
    if ((u32) (D_003B20E4[0] - M2C_FIELD(arg0, s32 *, 0x10F4)) >= 0xBU) {
        M2C_FIELD(arg0, s32 *, 0x10F4) = (s32) D_003B20E4[0];
        func_00238468((s32) sp, D_00519460);
        M2C_FIELD(arg0, s64 *, 0x20) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(arg0, s64 *, 0x28) = M2C_FIELD(sp, s64 *, 0x8);
        func_00238A90((s32) (arg0 + 0x20), D_00519470);
    }
}
