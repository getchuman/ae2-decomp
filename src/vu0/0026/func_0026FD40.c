#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0026F8E0(s32);
extern M2C_UNK D_004CBAF0[];

s128 func_0026FD40(s32 arg0, s128 arg1) {
    s128 temp_s0;
    void *temp_a0;
    temp_a0 = (void *)D_004CBAF0 + (func_0026F8E0(arg0) * 0x270);
    temp_s0 = vec_with_w(arg1, 1.0f);
    M2C_FIELD(temp_a0, s128 *, 0x160) = M2C_FIELD(temp_a0, s128 *, 0x180) = temp_s0;
    return temp_s0;
}
