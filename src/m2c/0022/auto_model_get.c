#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003F0880[];

s32 auto_model_get(s32 arg0) {
    return (s32) ((void *)D_003F0880 + (arg0 * 0x3D0));
}
