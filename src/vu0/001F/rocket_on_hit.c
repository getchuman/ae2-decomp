#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "objects/rocket.h"

s32 rocket_on_hit(s32 arg0, Rocket *self) {
    s32 m = (u32) (low_word(script_arg(2)) - 0x16) >= 3;

    if (m && self->unk1C > 0) {
        self->unk1C = 0;
        return 3;
    }
    return 0;
}
