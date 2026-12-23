#include "common.h"
#include "m2c_macros.h"

s32 func_001B73E0(s32, s32);
extern M2C_UNK D_003EA600[];

s32 func_001B7560(s32 arg0, s32 arg1) {
    return func_001B73E0((s32) ((void *)D_003EA600 + (arg0 * 0x350)), arg1);
}
