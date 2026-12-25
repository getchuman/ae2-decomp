#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003B38C0[];

void func_00179FF0(s32 arg0, s32 arg1) {
    s32 t1;
    s32 t0;
    s32 value2;
    s32 value1;

    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = (s32) M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, 0);
    t1 = 4;
    value2 = M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, t1);
    M2C_FIELD(arg0, s32 *, 0x500) = (s32) value2;
    t0 = 8;
    value1 = M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, t0);
    M2C_FIELD(arg0, s32 *, 0x504) = (s32) value1;
}
