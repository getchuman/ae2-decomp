#include "common.h"
#include "m2c_macros.h"

void func_0024D4A8(void);
s32 func_0024D4B0(s32, s32);
extern M2C_UNK D_003E0E04[];

s32 func_0024D5E8(s32 arg0, s32 arg1) {
    func_0024D4A8();
    return *(s32 *)((void *)D_003E0E04 + (func_0024D4B0(arg0, arg1) * 4));
}
