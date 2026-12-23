#include "common.h"
#include "m2c_macros.h"

s32 func_00384470(s32, s32);
s32 func_00384640(s32);
void func_00384968(s32, s32, s32);
void func_00384AD0(s32, s32);
s64 func_003851F0(s32, s32);

s64 func_00385398(u32 arg0, s32 arg1) {
    u32 value2;
    u32 value1;
    if (func_00384470(arg0, 0x25) != 0) {
        value2 = func_00384640(arg0);
        func_00384AD0(arg0, value2);
        M2C_FIELD(arg1, s32 *, 0) = 3;
        M2C_FIELD(arg1, s32 *, 8) = -1;
        M2C_FIELD(arg1, s32 *, 4) = -1;
    } else {
        value1 = func_00384640(arg0);
        func_00384968(arg0, value1, arg1);
    }
    func_003851F0(arg0, arg1);
}
