#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

void func_0018EA20(void *);
s32 func_0018EBE0(void);
void cinema_bars_hide(void);
void func_0019A748(s32);
void mecha_info_make(void);
s32 camera_switch(s32, f32, s32);
void player_freeze(s32);
void player_set_visible(s32);

s32 script_exit_rdemo(void) {
    D_003B20A0.pause = (s32) (D_003B20A0.pause & ~8);
    if (func_0018EBE0() != 0xF) {
        player_freeze(0);
        func_0019A748(1);
    }
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    if ((func_0018EBE0() == 0xD) || (func_0018EBE0() == 0xE) || (func_0018EBE0() == 0x11)) {
        camera_switch(-2, 0.0f, 0);
    }
#endif
    player_set_visible(1);
    cinema_bars_hide();
    mecha_info_make();
    func_0018EA20(-1);
    return 0;
}
