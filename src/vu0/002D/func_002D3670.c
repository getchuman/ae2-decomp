#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
void func_00303198(s32, s32);
void func_00333178(s32, s32, f32, f32);
extern M2C_UNK D_00520530[];
extern M2C_UNK D_00520540[];

s32 func_002D3670(s32 arg0) {
    s128 temp_a2;

    temp_a2 = func_0020BE98(M2C_FIELD((void *)D_00520530, s128 *, 0), M2C_FIELD((void *)D_00520540, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    if (M2C_FIELD(arg0, s32 *, 0x73C) == 1) {
        func_00333178(0x14, 0x100, low_float(temp_a2), low_float(prot3w(temp_a2)));
        func_00303198(arg0, 1);
    }
    return 1;
}
