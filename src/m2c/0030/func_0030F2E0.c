#include "common.h"
#include "m2c_macros.h"

void func_003332F0(s32, s32, f32, f32);
void func_00339AB0(s32, s32, s32, s32);
extern f32 D_00532EDC;

s128 func_0030F2E0(s32 arg0, s32 arg1, s128 arg2) {
    func_00339AB0(arg0, arg1, 0, 0);
    if ((M2C_FIELD(arg1, s32 *, 0x2E4) == 3) && (M2C_FIELD(arg1, s32 *, 0x544) != 0x6B)) {
        func_003332F0(3, 0x64, 0.75f, D_00532EDC);
    }
    return 0;
}
