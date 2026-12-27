#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);

extern M2C_UNK D_004D6930[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002F4E68(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s1;

    temp_s1 = arg0 + ((arg1 * 0x50) + 0x1AC0);
    M2C_FIELD(temp_s1, s32 *, 8) = arg2;
    M2C_FIELD(temp_s1, f32 *, 4) = (f32) ((f32) func_00342F70(func_00342F38(M2C_FIELD(((void *)D_004D6930 + (arg2 * 0x10)), Vector *, 0).q)) - 1.0f);
    if (arg3 == 0) {
        f32 r = random_unit();
        s32 p = arg0 + ((arg1 * 0x50) + 0x1AC0);
        M2C_FIELD(p, f32 *, 0) = M2C_FIELD(p, f32 *, 4) * r;
        return;
    }
    M2C_FIELD(temp_s1, s32 *, 0) = 0;
}
