#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0020BE98();
extern M2C_UNK D_00522990[];
extern M2C_UNK D_005229A0[];

void func_00300FB8(void *arg0) {
    f32 temp_f0;

    temp_f0 = low_float(prot3w(func_0020BE98(M2C_FIELD((void *) D_00522990, s128 *, 0), M2C_FIELD((void *) D_005229A0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f))));
    M2C_FIELD(arg0, f32 *, 0x740) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x744) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x748) = 1;
    do {
    } while (0);
}
