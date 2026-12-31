#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void pause_timer_update(void) {
    s32 temp_v0;

    temp_v0 = D_003B20A0.unk68 - 1;
    if (D_003B20A0.unk68 <= 0) {
        D_003B20A0.unk68 = 0;
        return;
    }
    D_003B20A0.unk68 = temp_v0;
    if (temp_v0 <= 0) {
        D_003B20A0.unk68 = 0;
        D_003B20A0.pause = (s32) (D_003B20A0.pause & ~1);
        return;
    }
    D_003B20A0.pause = (s32) (D_003B20A0.pause | 1);
}
