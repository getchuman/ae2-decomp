#include "common.h"

extern u32 D_0053595C;

u32 player_attack_next_number(void) {
    if (++D_0053595C >= 0xFFFFFFFEU) {
        D_0053595C = 1;
    }
    return D_0053595C;
}
