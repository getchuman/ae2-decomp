#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
s128 func_0026F558(s128, s128, s128, s32, s128);
s128 func_0026FAD0(void);
s128 func_0026FAF8(void);

extern M2C_UNK D_004F7BB0[];

void func_00186340(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_a4;
    s128 temp_s0;
    s128 temp_v0;

    temp_s0 = func_0026FAD0();
    temp_v0 = func_0026FAF8();
    M2C_FIELD(arg1, s32 *, 0x50) = arg2;
    M2C_FIELD(arg1, s32 *, 0x48) = -1;
    temp_a4 = (s128) 0;
    M2C_FIELD(arg1, s32 *, 0x4C) = low_word(func_0026F558(M2C_FIELD((void *)D_004F7BB0, AnyField *, 0).v, temp_s0, temp_v0, 0, vec_with_word_x(temp_a4, 5)));
}
