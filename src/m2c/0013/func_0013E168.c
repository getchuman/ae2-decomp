#include "common.h"
#include "m2c_macros.h"

void func_001AE430(s32);
s32 player_struggle_set(s32, s32);

void func_0013E168(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_001AE430(0);
    player_struggle_set(1, 0);
}
