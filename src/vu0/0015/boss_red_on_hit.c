#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/boss_red.h"

s128 func_0013D028(s32);
void boss_red_put_out_fire(s32);
s32 object_work(s32, s32);

s128 boss_red_on_hit(s32 arg0, s128 unused) {
    BossRed *self;

    self = (BossRed *) object_work(arg0, 0);
    if (low_word(script_arg(2)) == 8) {
        goto block_2;
    }
    goto block_4;
block_2:
    boss_red_put_out_fire((s32) self);
    return 0;
block_4:
    return func_0013D028(self->unk0);
}
