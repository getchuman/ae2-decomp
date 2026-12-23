#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003EFC28[];

u32 func_00224490(s32 arg0, s32 arg1) {
    return (((void *)D_003EFC28 - 0xA8) + (((arg1 * 0x21) + (3 * arg0)) * 4));
}
