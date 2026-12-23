#include "common.h"
#include "m2c_macros.h"

s32 func_0019BB00(void);
s128 func_00292280(s32, s32, s128);
extern M2C_UNK D_005DF470[];

s128 func_00292230(s32 arg0) {
    if (func_0019BB00() != 3) {
        return 0;
    }
    return func_00292280((s32) (void *)D_005DF470, arg0, 0);
}
