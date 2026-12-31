#include "common.h"
#include "m2c_macros.h"

s32 disc_path(s32);
s32 model_pack_open(s32, s32, s32, s32);

void func_00334C00(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = model_pack_open(disc_path(arg1), M2C_FIELD(arg0, s32 *, 0x28), arg2, 0x400);
}
