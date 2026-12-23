#include "common.h"
#include "m2c_macros.h"

s32 func_00395F88(s32, s32, s32);
extern s32 D_004E4070[];

void func_003986A0(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x60];

    M2C_FIELD(sp, s32 *, 0x8) = 0x7FFFFFFF;
    M2C_FIELD(sp, s32 *, 0x14) = 0x7FFFFFFF;
    M2C_FIELD(sp, s16 *, 0xC) = 0x208;
    M2C_FIELD(sp, s32 *, 0x0) = arg0;
    M2C_FIELD(sp, s32 *, 0x10) = arg0;
    M2C_FIELD(sp, s32 *, 0x54) = D_004E4070[0];
    func_00395F88((s32) sp, arg1, arg2);
    M2C_FIELD(M2C_FIELD(sp, s32 *, 0x0), s8 *, 0) = 0;
}
