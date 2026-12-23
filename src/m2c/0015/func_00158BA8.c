#include "common.h"
#include "m2c_macros.h"

void func_0013C3A8(s32, s128);
void func_0013D5E8(s32);
s128 func_001B79C0(s32);
extern s128 D_004F1560[];

void func_00158BA8(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 temp_s0;

    value2 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0 = value2;
    value1 = M2C_FIELD(arg0, s32 *, 0x444);
    if (0 == (value1)) {
        goto block_2;
    }
    func_0013D5E8(temp_s0);
    func_0013C3A8(temp_s0, D_004F1560[0]);
    func_001B79C0(0x2709);
    M2C_FIELD(temp_s0, s32 *, 0x74) = 1;
    M2C_FIELD(temp_s0, s32 *, 0x94) = 1;
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
block_2:
    return;
}
