#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_002057D0(s32);
void func_00205800(s32, s128);
s32 func_002060C8(s32, s32);
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);
s32 func_002C3208(void);
typedef struct { u8 p0[0x60]; s128 f60; u8 p1[0xC]; s32 f7C; } T00554C20;
extern T00554C20 D_00554C20;

s32 func_00206008(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;

    var_a1 = arg1;
loop_1:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x74) + var_a1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_v0;
    if (temp_v0 != 0) {
        goto block_4;
    }
    func_002057D0(arg0);
    func_00208480(M2C_FIELD(arg0, s32 *, 0x14), D_00554C20.f60);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    var_a1 = 1;
    goto loop_1;
block_4:
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_2;
    if (temp_v0_2 < D_00554C20.f7C) {
        goto block_6;
    }
    goto block_8;
block_6:
    temp_s0 = func_002C3208();
    func_00205800(arg0, vec_sub(func_00207D60(M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(temp_s0, s128 *, 0x10)));
    return 0;
block_8:
    return (s32) func_002060C8;
}
