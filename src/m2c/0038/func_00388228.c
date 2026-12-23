#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, ...);
extern M2C_UNK D_0052AC40[];

void func_00388228(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (M2C_FIELD(arg0, s32 *, 0x4C) < arg1)) {
        func_00384100(arg0, (s32) (void *)D_0052AC40, arg1);
    }
}
