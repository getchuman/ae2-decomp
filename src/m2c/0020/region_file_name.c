#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005128B0[];

s128 region_file_name(s32 arg0) {
    return *(s128 *)((void *)D_005128B0 + (arg0 * 0x10));
}
