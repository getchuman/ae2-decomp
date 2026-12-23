#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00515880[];
extern M2C_UNK D_00555710[];

s32 func_0021DA88(void) {
    if (func_00249F10((s32) (void *)D_00555710) == 1) {
        return func_0024B240((s32) (void *)D_00555710, D_00515880[0], 6, 0);
    }
    return 0;
}
