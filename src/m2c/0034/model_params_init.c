#include "common.h"
#include "m2c_macros.h"

extern s128 D_005267E0;
extern s128 D_005267F0;
extern s128 D_00526800;
extern s128 D_00526810;

void model_params_init(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) D_005267E0;
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) D_005267F0;
    M2C_FIELD(arg0, s128 *, 0x30) = (s128) D_00526800;
    M2C_FIELD(arg0, s128 *, 0x40) = (s128) D_00526810;
}
