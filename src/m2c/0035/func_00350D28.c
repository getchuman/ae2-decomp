#include "common.h"
#include "m2c_macros.h"

s32 func_00188160(s32, s32);
extern M2C_UNK D_005FF244[];

void func_00350D28(s32 arg0, s32 arg1) {
    func_00188160(*(s32 *)((void *)D_005FF244 + (arg0 << 5)), arg1);
}
