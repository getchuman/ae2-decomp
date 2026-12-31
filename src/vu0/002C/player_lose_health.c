#include "common.h"
#include "float_minmax.h"
#include "globals/D_003E0660.h"
#include "game.h"

void mecha_info_send_dont_update(void);

void player_lose_health(s32 amount, s32 whole) {
    s32 value = D_003E0660.unkC;

    if (whole == 0) {
        s32 rest = value % 10;

        if (rest > whole) {
            amount = rest;
        }
    }
    value = int_clamp(value - amount, 0, 50);
    D_003E0660.unkC = value;
    if (D_003B20A0.stage == 0x1E) {
        mecha_info_send_dont_update();
    }
}
