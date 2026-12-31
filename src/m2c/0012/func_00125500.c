#include "common.h"
#include "m2c_macros.h"

s32 strcmp(s64, s32);
extern M2C_UNK D_00534190[];

s8 func_00125500(s32 arg0, s128 arg1, s32 arg2) {
    void *base_D_00534190 = D_00534190;
    if (0 == strcmp(arg1, (s32) base_D_00534190)) {
        return *(u16 *)(arg0 + arg2);
    }
    return 0;
}
