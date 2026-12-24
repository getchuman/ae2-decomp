#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_003480D0(s128);
extern M2C_UNK D_004D1B00[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00291AD8(s32 arg0, s32 arg1) {
    s32 t1;
    void *t0;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = arg1 * 0x30;
    t0 = temp_s0 + ((void *) D_004D1B00);
    M2C_FIELD(arg0, s32 *, 0) = func_003480D0(M2C_FIELD(t0, Vector *, 0x10).q);
    t1 = 0x20;
    temp_v0 = func_00342F38(M2C_FIELD(temp_s0 + ((void *) D_004D1B00), Vector *, t1).q);
    M2C_FIELD(arg0, s8 *, 0xA) = (s8) arg1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
}
