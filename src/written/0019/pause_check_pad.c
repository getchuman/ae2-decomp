#include "common.h"
#include "game.h"

s32 mode_current(void);
s32 func_001C9F90(void);
s32 func_001C9FA0(void);
void func_001DAE30(s32, s128);
void pause_menu_make(void);
s32 func_00270BE0(s32, s32);
s32 func_002711F0(void);
s32 player_first(void);
s32 player_state(void);
void player_stop_sounds(void);

extern s64 D_003E01C0[];
extern s32 D_003E01C4[];
extern s8 D_00536388;

static inline s32 can_pause(void) {
    s32 state = player_state();

    if (D_00536388) {
        return 0;
    }
    if (mode_current() != 3) {
        return 0;
    }
    if (D_003B20A0.pause) {
        return 0;
    }
    if (state == 0x2D || state == 0x31 || state == 0x30 || state == 0x2E) {
        return 0;
    }
    if (!func_001C9F90() || func_001C9FA0() == 1) {
        return 1;
    }
    return 0;
}

s32 pause_check_pad(void) {
    s32 pressed;

    if (D_003B20A0.stage == 0x1E) {
        pressed = D_003E01C4[0] & 8;
    } else {
        pressed = (D_003E01C0[0] & (0x9000LL << 20)) != 0;
    }
    if (pressed && can_pause()) {
        if (func_002711F0()) {
            func_00270BE0(0, player_first());
        }
        player_stop_sounds();
        func_001DAE30(0x15, 0);
        pause_menu_make();
        return 1;
    }
    return 0;
}
