#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_001B2520(s32);
extern s32 D_0053479C;

void func_001D1BD0(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;

    func_001B2520(M2C_FIELD(arg0, s32 *, 0));
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 != 0) {
        func_001A3BC0(temp_v0, D_0053479C);
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_a0 != 0) {
        func_001A3BC0(temp_a0, D_0053479C);
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_a0_2 != 0) {
        func_001A3BC0(temp_a0_2, D_0053479C);
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_a0_3 != 0) {
        func_001A3BC0(temp_a0_3, D_0053479C);
    }
}
