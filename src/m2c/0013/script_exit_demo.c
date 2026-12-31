#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_0019A748(s32);
void func_001DAE30(s32, s128);
void mecha_info_make(void);
void player_freeze(s32);

s32 script_exit_demo(void) {
    D_003B20A0.pause = (~8 & D_003B20A0.pause);
    player_freeze(0);
    mecha_info_make();
    func_0019A748(1);
    func_001DAE30(0x14, 0);
    return 0;
}
