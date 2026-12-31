#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"
s128 sound_play(s32);
void channel_set_volume(s32, s32, s32);
void fade_start(s32, s32, s128);
void func_001DAE30(s32, s128);
s32 func_002491A0(s32 *);
void player_leave_stage(s32);
extern s32 D_00536394, D_0053C140[];
extern u16 D_005346F8;

void pause_quit_answer(void) {
    s32 over, state;

    if (D_00536394 > 0) {
        if (--D_00536394 <= 0) {
            D_003B20A0.pause &= ~1;
            player_leave_stage(1);
            return;
        }
    } else if (D_005346F8 != 0) {
        over = 0;
        state = func_002491A0(D_0053C140);
        if (state == 1) {
            over = 1;
            fade_start(9, FRAMES(0x78), vec_words(0, 2, 0, 0));
            channel_set_volume(1, 0, FRAMES(0x78));
            sound_play(2);
            sound_play(0x39);
            D_00536394 = FRAMES(0x78);
        } else if (state == 2) {
            over = 1;
            D_003B20A0.pause &= ~1;
        }
        if (over != 0) {
            D_005346F8 = 0;
            func_001DAE30(0x16, 0);
        }
    }
}
