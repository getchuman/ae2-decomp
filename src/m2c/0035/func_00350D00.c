#include "common.h"
#include "m2c_macros.h"

s32 func_00188478(s32);
extern M2C_UNK D_005FF244[];

void func_00350D00(s32 arg0) {
    func_00188478(*(s32 *)((void *)D_005FF244 + (arg0 << 5)));
}
