#include "common.h"
#include "m2c_macros.h"

void func_002EA1F8(s32 arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    if (arg0 < 0x20) {
        M2C_FIELD(arg4, s32 *, 0x44) = 0;
    }
    if (M2C_FIELD(arg4, s32 *, 0x24) != arg0) {
        M2C_FIELD(arg1, s32 *, 0x34) = (s32) (M2C_FIELD(arg1, s32 *, 0x34) & 0xFFFEFFFF);
        M2C_FIELD(arg4, s32 *, 0x2C) = 0;
        M2C_FIELD(arg4, s32 *, 0x30) = 0;
        M2C_FIELD(arg4, s32 *, 0x28) = (s32) M2C_FIELD(arg4, s32 *, 0x24);
        M2C_FIELD(arg4, s32 *, 0x34) = 0;
        M2C_FIELD(arg3, s32 *, 8) = 0;
        M2C_FIELD(arg3, s32 *, 0x10) = 0;
        M2C_FIELD(arg3, s32 *, 0x18) = 0;
        M2C_FIELD(arg3, s32 *, 0x1C) = 0;
        M2C_FIELD(arg1, s32 *, 0x34) = (s32) (~0xC & M2C_FIELD(arg1, s32 *, 0x34));
        M2C_FIELD(arg2, s32 *, 0xD8) = (s32) (M2C_FIELD(arg2, s32 *, 0xD8) & ~0xFF0);
    }
    M2C_FIELD(arg4, s32 *, 0x24) = arg0;
}
