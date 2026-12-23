#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C050[];

void func_00198160(void *arg0) {
    void *base_D_0053C050;
    base_D_0053C050 = D_0053C050;
    M2C_FIELD(base_D_0053C050, s32 *, 0x18) = arg0;
    M2C_FIELD(base_D_0053C050, u32 *, 0x14) = 1;
}
