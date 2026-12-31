#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 effect_make_turned(s128, s128, s128, f32);
extern s128 D_0051E4D0;
s32 sound_play(s32);
s32 player_attack_next_number(void);

void shot_show_hit(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    switch (arg3) {
    case 0:
        return;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x318) == 0) {
            M2C_FIELD(arg0, s32 *, 0x318) = 5;
            if (arg4 >= 0) {
                sound_play(arg4);
            }
            player_attack_next_number();
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x318) == 0) {
            M2C_FIELD(arg0, s32 *, 0x318) = 0x16;
            effect_make_turned(D_0051E4D0, arg1, arg2, 1.2f);
            if (arg4 >= 0) {
                sound_play(0x1C5);
            }
            player_attack_next_number();
        }
        break;
    }
}
