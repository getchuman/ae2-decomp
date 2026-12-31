#include "common.h"

void mecha_info_send_dont_update(void);
s32 window_exists(s32);
void timer_window_kill(s32);
void cnt_down_send_req_kill(s32);
void player_lose_health(s32, s32);
void player_gain_health(s32, s32);
extern s32 D_00536478;
extern s32 D_0054A700[];

void func_001BD010(void) {
    s32 value2;
    void *base_D_0054A700 = D_0054A700;
    s32 *temp_s1;

    temp_s1 = base_D_0054A700 + 0x10;
    if ((u32) ((*(s32 *)base_D_0054A700) - 2) >= 2U) {
        goto block_7;
    }
    value2 = (s32) temp_s1;
    if (window_exists(value2) == 0) {
        goto block_3;
    }
    timer_window_kill((s32) temp_s1);
block_3:
    if (window_exists((s32) (base_D_0054A700 + 0x20)) == 0) {
        goto block_5;
    }
    cnt_down_send_req_kill((s32) (base_D_0054A700 + 0x20));
block_5:
    (*(s32 *)base_D_0054A700) = 0;
    player_lose_health(0x32, 1);
    player_gain_health(D_00536478, 1);
    mecha_info_send_dont_update();
    return;
block_7:
    return;
}
