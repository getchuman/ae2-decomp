#include "common.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

s32 channels_get_volume(void);
s32 func_001B86C0(s32);
void channel_set_volume(s32, s32, s32);
s32 player_state(void);
s32 player_is_creeping(void);

extern s32 D_0053652C;

static inline void approach(s32 now, s32 target, s32 step) {
    if (now < target) {
        now = int_min(now + step, target);
        channel_set_volume(1, now, 0);
    } else if (now > target) {
        now = int_max(now - step, target);
        channel_set_volume(1, now, 0);
    }
}

void tune_volume_update(void) {
    s32 full;
    s32 level;
    s32 part;

    if (D_003B20A0.pause != 0 || player_state() == 0x2D) {
        return;
    }
    full = channels_get_volume();
    level = func_001B86C0(1);
    part = 0;
    if ((u32) (D_003B20A0.map - 0x59) >= 9 && D_003B20A0.stage != 1) {
        if (player_state() == 9) {
            part = 2;
        } else {
            part = player_is_creeping() != 0;
        }
    }
    if (part != 0) {
        if (D_0053652C != 0) {
            approach(level, full / (part * 2), 1);
        } else {
            approach(level, full, EUROPE(0x20, 0x26));
        }
    } else {
        approach(level, full, 1);
    }
    D_0053652C = 1;
}
