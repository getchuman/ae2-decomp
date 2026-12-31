#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void cinema_bars_show(void);
void func_0019A748(s32);
void mecha_info_send_close(s32);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 player_first(void);
void player_freeze(u8);

s32 script_enter_rdemo(void) {
    D_003B20A0.pause = (s32) (8 | D_003B20A0.pause);
    if (camera_is_free() != 0) {
        camera_look_around(0, player_first());
    }
    player_freeze(1);
    cinema_bars_show();
    mecha_info_send_close(1);
    func_0019A748(0);
    return 0;
}
