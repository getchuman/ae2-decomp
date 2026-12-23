#include "common.h"
#include "m2c_macros.h"

s32 func_0039BEC0(void *, s32, u8);
u8 func_0039BF28(s32, s32, s32);
s8 func_0039BFA8(u32, s32, s32, s32);
s64 func_0039C010(s32, s8);

void *func_00399E48(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg3;
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
    M2C_FIELD(arg0, u16 *, 0xE) = (s16) arg2;
    M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x20) = func_0039BEC0;
    M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x24) = func_0039BF28;
    M2C_FIELD(arg0, u32 *, 4) = 0;
    M2C_FIELD(arg0, void (**)(s32, s32, s32), 0x28) = func_0039BFA8;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, void (**)(s32), 0x2C) = func_0039C010;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg0;
    M2C_FIELD(arg0, u32 *, 0) = 0;
}
