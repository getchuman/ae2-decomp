#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004E2C30[];
extern M2C_UNK D_004E3C30[];
extern s32 D_00536068;
extern s32 D_0053606C;

s32 func_00381270(void *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) D_00536068;
    M2C_FIELD(arg1, s32 *, 0) = (s32) D_0053606C;
    M2C_FIELD(arg2, M2C_UNK **, 0) = (void *)D_004E2C30;
    M2C_FIELD(arg3, M2C_UNK **, 0) = (void *)D_004E3C30;
    return 0;
}
