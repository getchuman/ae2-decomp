#include "common.h"
#include "m2c_macros.h"

void func_001B2708(s32, s128);
void func_00347A80(s32);
extern s32 D_00535EF8;
extern s32 D_0053672C;

void func_00347B68(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;
    void *temp_s0;

    temp_s0 = D_0053672C + (arg0 * 0xC00);
    func_001B2708(D_00535EF8, M2C_FIELD(temp_s0, s128 *, 0));
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x24);
    if (temp_v0 != 0) {
        func_00347A80(temp_v0);
    }
    temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x2C);
    if (temp_a0 != 0) {
        func_00347A80(temp_a0);
    }
}
