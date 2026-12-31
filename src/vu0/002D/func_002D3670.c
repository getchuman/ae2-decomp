#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
void func_00303198(s32, s32);
void func_00333178(f32, f32, s32, s32);
extern M2C_UNK D_00520530[];
extern M2C_UNK D_00520540[];

s32 func_002D3670(s32 arg0) {
    s128 temp_a2;

    temp_a2 = dvt_send_read_value(M2C_FIELD((void *)D_00520530, s128 *, 0), M2C_FIELD((void *)D_00520540, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    if (M2C_FIELD(arg0, s32 *, 0x73C) == 1) {
        func_00333178(low_float(temp_a2), low_float(prot3w(temp_a2)), 0x14, 0x100);
        func_00303198(arg0, 1);
    }
    return 1;
}
