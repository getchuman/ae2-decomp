#include "common.h"
#include "m2c_macros.h"

void func_0020C0B8(void);
s32 func_0020C0C0(s32, s32, s32);
extern M2C_UNK D_003E0CDC[];

s32 func_0020C250(s32 arg0, s32 arg1, s32 arg2) {
    func_0020C0B8();
    return *(s32 *)((void *)D_003E0CDC + (func_0020C0C0(arg0, arg1, arg2) * 4)) > 0;
}
