#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_001B2708(s32, s128);
extern s32 D_0053479C;
extern s32 D_00535EEC;
extern s32 D_00536720;

void func_00342870(s32 arg0) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_s1;

    temp_s0 = D_00536720 + (arg0 << 6);
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
    if (M2C_FIELD(temp_s0, s32 *, 0x2C) == 2) {
        temp_s1 = M2C_FIELD(temp_s0, void **, 0x14);
        temp_v0 = M2C_FIELD(temp_s1, s32 *, 0x1C);
        if (temp_v0 != 0) {
            func_001A3BC0(temp_v0, D_0053479C);
            M2C_FIELD(temp_s1, s32 *, 0x1C) = 0;
        }
    }
    func_001B2708(D_00535EEC, M2C_FIELD(temp_s0, s128 *, 0));
}
