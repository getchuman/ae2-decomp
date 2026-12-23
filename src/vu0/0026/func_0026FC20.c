#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

s128 func_0026FC20(s32 arg0) {
    void *temp_v1;

    temp_v1 = (void *)D_004CBAF0 + (func_0026F8E0(arg0) * 0x270);
    return vec_normalize(vec_sub_xyz(M2C_FIELD(temp_v1, s128 *, 0x160), M2C_FIELD(temp_v1, s128 *, 0x150)));
}
