#include "common.h"
#include "m2c_macros.h"

s32 __sread(void *, s32, u8);
u8 __swrite(s32, s32, s32);
s8 __sseek(u32, s32, s32, s32);
s64 __sclose(s32, s8);

void *std(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg3;
    M2C_FIELD(arg0, s16 *, 0xC) = arg1;
    M2C_FIELD(arg0, u16 *, 0xE) = (s16) arg2;
    M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x20) = __sread;
    M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x24) = __swrite;
    M2C_FIELD(arg0, u32 *, 4) = 0;
    M2C_FIELD(arg0, void (**)(s32, s32, s32), 0x28) = __sseek;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, void (**)(s32), 0x2C) = __sclose;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg0;
    M2C_FIELD(arg0, u32 *, 0) = 0;
}
