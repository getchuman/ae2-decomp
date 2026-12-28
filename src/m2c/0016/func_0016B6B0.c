#include "common.h"
#include "m2c_macros.h"

void func_00137188(s32, s32);
void func_0013E3D0(s32);
void func_00173A88(s32);
s32 func_0018EB08(void);
void func_001B22F8(s32);
s32 func_001DA910(s32, s32);

s128 func_0016B6B0(s32 arg0, s128 unused) {
    s32 temp_s1;
    void *temp_v0;

    temp_v0 = func_001DA910(arg0, 0);
    temp_s1 = M2C_FIELD(temp_v0, s32 *, 0);
    func_00137188(temp_s1, 1);
    if (M2C_FIELD(temp_v0, s32 *, 0x5C0) == 0) {
        func_001B22F8((s32) (temp_v0 + 0x1540));
        func_001B22F8((s32) (temp_v0 + 0x15E0));
    } else if (M2C_FIELD(temp_s1, s32 *, 0x50) != 0) {
        func_0013E3D0((s32) (temp_v0 + 0xD40));
    }
    if (func_0018EB08() == 0) {
        func_00173A88((s32) temp_v0);
    }
    return 0;
}
