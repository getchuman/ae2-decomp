#include "common.h"

s32 disc_wait(void);
s32 model_packs_count_open(void);
void model_packs_update(void);

void model_packs_wait(void) {
    goto loop_3;
block_2:
    model_packs_update();
    disc_wait();
loop_3:
    if (model_packs_count_open() > 0) {
        goto block_2;
    }
    return;
}
