#include "common.h"
#include "m2c_macros.h"

void func_00343730(s32);
extern s32 D_00536720;

void func_00343998(s32 arg0) {
    void *temp_a1;

    temp_a1 = D_00536720 + (arg0 << 6);
    if (M2C_FIELD(temp_a1, s32 *, 0x2C) == 2) {
        M2C_FIELD(temp_a1, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(temp_a1, void **, 0x14), s32 *, 0xC);
        func_00343730((s32) temp_a1);
    }
}
