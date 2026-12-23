#include "common.h"
#include "m2c_macros.h"

void func_00137C10(s32);
void func_001B1EF0(s32);
void func_00280FA0(s32);

void func_00171700(s32 arg0) {
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_001B1EF0(arg0 + 0x1540);
    func_001B1EF0(arg0 + 0x15E0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1680);
    if (temp_v0 != 0) {
        func_00280FA0(temp_v0);
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x1684);
    if (temp_a0 != 0) {
        func_00280FA0(temp_a0);
    }
    func_00137C10(temp_s1);
}
