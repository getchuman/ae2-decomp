#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001945A0(s128);
s128 func_001B79C0(s32);
s32 func_002F3518(void *, s32, s32, s32);
s32 func_00333520(s32, s32);
void func_00335D40(s32, s128, s128, f32);

extern M2C_UNK D_003E01C4[];

s32 func_002F1880(void *arg0, s32 arg1) {
    s128 p, q, vector;
    s32 offset;
    s32 index;
    s32 state;
    s32 current;
    s32 previous;
    s32 var_v0;
    void *player;
    void *entry;

    var_v0 = 0;
    player = arg0 + (arg1 * 0xC30) + 0x210;
    if (0.0005f < M2C_FIELD(arg0, f32 *, 0x1D4)) {
        return var_v0;
    }
    current = M2C_FIELD(player, s32 *, 0x770);
    previous = M2C_FIELD(player, s32 *, 0x774);
    if (func_00333520(arg1, 0x9000) == 0) {
        goto check_buttons;
    }
    offset = (M2C_FIELD(player, s32 *, 0x770) << 5) + 0x7A0;
    entry = player + offset;
    p = vec_set(M2C_FIELD(entry, f32 *, 0), M2C_FIELD(entry, f32 *, 4), 0.0f, 1.0f);
    offset = (M2C_FIELD(player, s32 *, 0x774) << 5) + 0x7A0;
    entry = player + offset;
    q = vec_set(M2C_FIELD(entry, f32 *, 0), M2C_FIELD(entry, f32 *, 4), 0.0f, 1.0f);
    func_00335D40(M2C_FIELD(player, s32 *, 0x970), p, q, 0.8f);
    M2C_FIELD(player, s32 *, 0x774) = (s32) M2C_FIELD(player, s32 *, 0x770);
    if (M2C_FIELD(player, s32 *, 0x6E0) != 0 && M2C_FIELD(player, s32 *, 0xBA4) >= 0 &&
        M2C_FIELD(player, s32 *, 0x988) != 2) {
        vector = M2C_FIELD(((arg1 << 5) + (s32)player), s128 *, 0xAD0);
        if (vec_is_nonzero(vector)) {
            func_001945A0(vector);
        }
    }
    M2C_FIELD(player, s32 *, 0x6E0) = 0;
    goto finish;
check_buttons:
    if (!(*(s32 *) ((void *)D_003E01C4 + (arg1 * 0x90)) & 0x6000)) {
        goto check_start;
    }
    state = M2C_FIELD(player, s32 *, 0x6E0);
    switch (state) {
    default:
        return 0;
    case 0:
        M2C_FIELD(player, s32 *, 0x988) = 2;
        M2C_FIELD(player, s32 *, 0x774) = (s32) M2C_FIELD(player, s32 *, 0x770);
        func_001B79C0(3);
        M2C_FIELD(player, s32 *, 0x6E0) = 1;
        goto finish;
    case 1:
        if (current == previous) {
            goto reject;
        }
        if (M2C_FIELD(player, s32 *, 0xBA4) == 0) {
            goto reject;
        }
        func_001B79C0(2);
        M2C_FIELD(player, s32 *, 0x6E0) = 3;
        M2C_FIELD(player, s32 *, 0x988) = state;
        return 0;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) {
            goto block_27;
        }
        if (M2C_FIELD(player, s32 *, 0xC20) == 0) {
            goto block_25;
        }
        goto block_27;
    block_25:
        func_001B79C0(0x18);
        return 3;
    block_27:
        index = previous - 5;
        if (func_002F3518(arg0, arg1, index % 5, index / 5) >= 2) {
        reject:
            func_001B79C0(0x18);
            return 0;
        }
        func_001B79C0(2);
        M2C_FIELD(player, s32 *, 0x6E0) = 4;
        M2C_FIELD(player, s32 *, 0x988) = 1;
        return 1;
    }
check_start:
    var_v0 = 2;
    if (func_00333520(arg1, 8) != 0) {
        return var_v0;
    }
finish:
    var_v0 = 0;

    return var_v0;
}
