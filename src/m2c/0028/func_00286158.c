#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D8080[];

s32 func_00286158(s32 arg0) {
    return (s32) ((void *)D_005D8080 + (arg0 * 0x220));
}
