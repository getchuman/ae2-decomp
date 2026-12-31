#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/boss_bigyel.h"

s32 object_work(s32, s32);

s128 boss_bigyel_message11(s32 arg0, s128 unused) {
    s32 temp_a0;
    BossBigyel *self;

    self = (BossBigyel *) object_work(arg0, 0);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 == 4) {
        goto block_9;
    }
    if (temp_a0 >= 5) {
        goto block_5;
    }
    if (temp_a0 != 3) {
        return 0;
    block_5:
        if (temp_a0 != 5) {
            goto block_11;
        }
        self->unkB40 = 1;
        goto block_11;
    }
    self->unkB40 = 0;
    self->unkB3C = 1;
    goto block_10;
block_9:
    self->unkB3C = 1;
    self->unkB40 = 1;
block_10:
block_11:
    return 0;
}
