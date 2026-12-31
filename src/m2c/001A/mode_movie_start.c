#include "common.h"
#include "m2c_macros.h"

void movie_play(s32);
void fade_stop(void);
u16 SleepThread(void);
extern M2C_UNK D_003DF1F2[];
extern s32 D_00534804;
extern s32 D_00534810;
extern s32 D_00534814;

s128 mode_movie_start(void) {
    s32 var_v1;
    s32 var_s0;

    var_v1 = D_00534810;
    if (var_v1 <= 0) {
        goto block_6;
    }
    if (var_v1 < 0x79) {
        goto block_3;
    }
    var_v1 = 0x78;
    D_00534810 = 0x78;
block_3:
    var_s0 = 0;
    if (var_v1 <= 0) {
        goto block_5;
    }
loop_4:
    SleepThread();
    var_s0 += 1;
    if (var_s0 < D_00534810) {
        goto loop_4;
    }
block_5:
    D_00534810 = 0;
block_6:
    fade_stop();
    if (*(s16 *)((void *)D_003DF1F2 + (D_00534804 << 6)) == 0) {
        goto block_9;
    }
    movie_play(-1);
    return;
block_9:
    D_00534814 = 0;
    return;
}
