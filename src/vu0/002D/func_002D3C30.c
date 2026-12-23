#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
f32 func_00301588(s32);
f32 func_00301590(s32);
void func_00303198(s32, s32);
void func_00333178(s32, s32, f32, f32);
void func_003332F0(s32, s32, f32, f32);
extern M2C_UNK D_005205B0[];
extern M2C_UNK D_005205C0[];

s32 func_002D3C30(s32 arg0) {
    s128 temp_s0;

    temp_s0 = func_0020BE98(M2C_FIELD((void *)D_005205B0, s128 *, 0), M2C_FIELD((void *)D_005205C0, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_00301588(arg0);
    func_00301590(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x73C) == 4) {
        func_00333178(1, 0x100, low_float(temp_s0), low_float(prot3w(temp_s0)));
    } else {
        func_003332F0(3, 0x100, low_float(temp_s0), low_float(prot3w(temp_s0)));
    }
    func_00303198(arg0, 1);
    return 1;
}
