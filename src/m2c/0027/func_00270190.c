#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBCE0[];

void func_00270190(s32 arg0) {
    *(s8 *)((void *)D_004CBCE0 + (func_0026F8E0(arg0) * 0x270)) = 1;
}
