#include "common.h"

void title_change_state(s32);
void title_tune_play(s32);
s32 pcm_is_busy(void);
s32 option_send_is_open(void);

void func_001BF588(void) {
    if (option_send_is_open() == 0) {
        goto block_3;
    }
    title_change_state(2);
    return;
block_3:
    if (pcm_is_busy() != 0) {
        goto block_6;
    }
    title_tune_play(0);
    return;
block_6:
    return;
}
