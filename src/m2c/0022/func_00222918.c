#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516A80[];

s32 func_00222918(s32 arg0) {
    return func_00221FE8(arg0, (s32) (void *)D_00516A80, BY_VERSION(0x320, 0x31D)) + 0x290;
}
