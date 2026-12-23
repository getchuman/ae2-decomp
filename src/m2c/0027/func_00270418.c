#include "common.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBC30[];

s32 func_00270418(s32 arg0) {
    return *(s32 *)((void *)D_004CBC30 + (func_0026F8E0(arg0) * 0x270));
}
