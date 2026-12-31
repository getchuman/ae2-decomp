#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C050[];

void screen_effect_set_depth(s32 arg0, s32 arg1, s32 arg2) {
    if (0 == arg0) {
        M2C_FIELD((void *)D_0053C050, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD((void *)D_0053C050, u32 *, 0) = 1;
    M2C_FIELD((void *)D_0053C050, s32 *, 4) = arg1;
    M2C_FIELD((void *)D_0053C050, s32 *, 8) = arg2;
}
