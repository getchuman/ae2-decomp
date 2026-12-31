#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern M2C_UNK D_003DCF18[];

s32 func_001946C0(s32 arg0) {
    return *(s32 *)((void *)D_003DCF18 + (arg0 * BY_VERSION(0x50, 0x40)));
}
