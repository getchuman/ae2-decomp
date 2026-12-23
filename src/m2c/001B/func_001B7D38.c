#include "common.h"
#include "m2c_macros.h"

s32 func_001B7588(s32);
extern M2C_UNK D_003EA600[];

s32 func_001B7D38(s32 arg0) {
    return func_001B7588((s32) ((void *)D_003EA600 + (arg0 * 0x350)));
}
