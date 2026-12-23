#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
void func_002FF878(s32);
void func_003010F0(s32, s32, s32);
void func_003332F0(s32, s32, f32, f32);
void func_00339AB0(s32, s32, s32, s32);
extern M2C_UNK D_00522870[];
extern M2C_UNK D_00522880[];

s128 func_002FFAC0(s32 arg0, s32 arg1, s128 arg2) {
    s128 temp_a2;
    s32 temp_a1;

    func_00339AB0(arg0, arg1, 0, 0);
    temp_a2 = func_0020BE98(M2C_FIELD((void *)D_00522870, s128 *, 0), M2C_FIELD((void *)D_00522880, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    if (M2C_FIELD(arg1, s32 *, 0x2E4) == 3) {
        func_003332F0(3, 0x100, low_float(temp_a2), low_float(prot3w(temp_a2)));
        func_002FF878(arg1);
    }
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x3F0);
    if (temp_a1 >= 0) {
        func_003010F0(arg1, temp_a1, 0x69);
    }
    return 0;
}
