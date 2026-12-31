#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_00160A80(void);
s32 func_00163648(s32, s128);
s32 func_00163FA8(s32);
s32 func_00164048(s32);
void func_00164218(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);

void boss_rex_step_common(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v1;
    s32 var_v0;

    func_00164218(arg1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_v1 == 5) {
        goto block_25;
    }
    if (temp_v1 == 6) {
        goto block_25;
    }
    if (temp_v1 == 7) {
        goto block_25;
    }
    if (M2C_FIELD(arg1, s32 *, 0x214) != 0) {
        goto block_9;
    }
    if (func_00160A80() != 0) {
        goto block_9;
    }
    if (func_00163648(arg1, player_place()) == M2C_FIELD(arg1, s32 *, 0x20)) {
        goto block_7;
    }
    if (M2C_FIELD(arg1, s32 *, 0x210) == 0) {
        goto block_9;
    }
block_7:
    func_0017CA68(arg1 + 4, 5);
    return;
block_9:
    if (func_00160A80() >= 3) {
        goto block_16;
    }
    if (M2C_FIELD(arg1, s32 *, 4) == 4) {
        goto block_25;
    }
    if (func_00163648(arg1, player_place()) == M2C_FIELD(arg1, s32 *, 0x20)) {
        goto block_13;
    }
    goto block_16;
block_13:
    func_0017CA68(arg1 + 4, 4);
    return;
block_16:
    if (M2C_FIELD(arg1, s32 *, 4) == 4) {
        goto block_25;
    }
    if (func_00164048(arg1) != 0) {
        goto block_25;
    }
    if (func_00163FA8(arg1) != 0) {
        goto block_25;
    }
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x140);
    if ((temp_a1 % (s32) M2C_FIELD(arg1, s32 *, 0x24)) != 0) {
        goto block_24;
    }
    if (random_below(0x64) < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto block_22;
    }
    var_v0 = temp_a1 + 1;
    goto block_24;
block_22:
    func_0017CA68(arg1 + 4, 2);
    M2C_FIELD(arg1, s32 *, 0x140) = 0;
    return;
block_24:
    M2C_FIELD(arg1, s32 *, 0x140) = temp_a1 + 1;
block_25:
    return;
}
