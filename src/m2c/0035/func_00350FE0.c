#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_003428D8(s32);
s32 func_00347BD8(s32);
void func_0034BB18(s32);
s32 func_00350F90(s128);

void func_00350FE0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = func_00350F90(M2C_FIELD(arg0, s128 *, 0)) + 0x01000000;
    func_0034BB18(temp_s0);
    func_003428D8(temp_s0);
    func_00347BD8(temp_s0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s128 *, 0) = 0;
    if (temp_v0 == 0) {
        goto block_2;
    }
    func_001A3BC0(M2C_FIELD(arg0, s32 *, 0x14), temp_v0);
block_2:
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return;
}
