#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "objects/grenade.h"

s32 grenade_on_hit(s32 arg0, Grenade *self) {
    s32 m = (u32) (low_word(script_arg(2)) - 0x16) >= 3;

    if (m && self->unk24 == 0) {
        self->unk24 = 1;
        return 3;
    }
    return 0;
}
