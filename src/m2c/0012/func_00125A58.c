#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, s32);
extern M2C_UNK D_00534130[];
extern M2C_UNK D_00534198[];

void func_00125A58(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    void *base_D_00534130 = D_00534130;
    if (func_00394444(arg1, (s32) base_D_00534130) == 0) {
        M2C_FIELD((arg0 + arg2), s8 *, 0) = (s8) arg3;
    }
    if (func_00394444(arg1, ((s32) (void *)D_00534198)) != 0) {
        return;
    }
    M2C_FIELD((arg2 + arg0), u8 *, 0x10) = (s8) arg3;
}
