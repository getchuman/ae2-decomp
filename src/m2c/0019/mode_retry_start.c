#include "common.h"
#include "game.h"

void mecha_info_send_dont_update(void);
void player_gain_health(s32, s32);

void mode_retry_start(void) {
    if (D_003B20A0.retry == 0) {
        player_gain_health(0x32, 1);
        mecha_info_send_dont_update();
    }
}
