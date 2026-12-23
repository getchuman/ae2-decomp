#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
s32 func_001BA7C8(s128);
extern s128 D_00500D00;
extern s128 D_00500D10;
extern s128 D_00500D20;
extern s128 D_00500D30;
extern s128 D_00500D40;
extern s32 D_00536468;

void func_001BAD70(void) {
    void *temp_s0;

    temp_s0 = D_00536468 + (func_001BA7C8(func_0019F128(D_00500D00)) * 0x30) + 8;
    M2C_FIELD(temp_s0, s32 *, 0) = low_word(func_0019F128(D_00500D10));
    M2C_FIELD(temp_s0, f32 *, 4) = low_float(func_0019F128(D_00500D20));
    M2C_FIELD(temp_s0, f32 *, 8) = low_float(func_0019F128(D_00500D30));
    M2C_FIELD(temp_s0, f32 *, 0xC) = low_float(func_0019F128(D_00500D40));
}
