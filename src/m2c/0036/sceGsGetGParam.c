#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004E0D60[];

s32 sceGsGetGParam(void) {
    return (s32) (void *)D_004E0D60;
}
