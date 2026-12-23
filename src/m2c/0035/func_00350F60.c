#include "common.h"
#include "m2c_macros.h"

s32 func_00350B00(s32, s32, s32);
extern M2C_UNK D_005FF340[];

s32 func_00350F60(s32 arg0) {
    return func_00350B00(arg0, (s32) (void *)D_005FF340, 8) == 4;
}
