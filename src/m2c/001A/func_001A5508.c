#include "common.h"
#include "m2c_macros.h"

s32 func_001A6068(s32);
extern M2C_UNK D_003DF698[];
extern s32 D_00534800;

s32 func_001A5508(void) {
    if (D_00534800 != 0) {
        return func_001A6068((s32) (void *)D_003DF698);
    }
    return 1;
}
