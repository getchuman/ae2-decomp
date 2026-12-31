#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "boss/boss_red.h"

s128 bs_place(s32);
void bs_effect_stop(s32);
s32 object_work(s32, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004F30C0[];

s128 boss_red_fire_on_hit(s32 arg0) {
    BossRed *self;

    self = (BossRed *) object_work(arg0, 0);
    if ((low_word(script_arg(2)) == 8) && (M2C_FIELD((s32) self, s32 *, 0x734) < 2)) {
        bs_effect_stop((s32) self);
        effect_make(M2C_FIELD((void *)D_004F30C0, s128 *, 0), bs_place((s32) self));
        M2C_FIELD((s32) self, s32 *, 0x734) = (s32) (M2C_FIELD((s32) self, s32 *, 0x734) + 1);
    }
    return 0;
}
