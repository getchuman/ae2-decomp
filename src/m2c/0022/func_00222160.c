#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_005167E0[];

s32 func_00222160(s32 arg0) {
    return func_00221FE8(arg0, (s32) (void *)D_005167E0, BY_VERSION(0x1C4, 0x1C3)) + 0x140;
}
