#include "common.h"
#include "m2c_macros.h"

s32 func_0032F168(s32);
s32 func_0032F328(s32);
extern s32 D_00535EC0;

s32 func_0032F358(s32 arg0) {
    if (func_0032F168(M2C_FIELD(((arg0 * 4) + D_00535EC0), s32 *, 0x28)) == 0) {
        return -1;
    }
    return func_0032F328(arg0) != 0;
}
