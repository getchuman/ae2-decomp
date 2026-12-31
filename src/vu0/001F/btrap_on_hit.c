#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "objects/btrap.h"

s32 btrap_on_hit(s32 arg0, Btrap *self) {
    s32 m = (u32) (low_word(script_arg(2)) - 0x16) >= 3;

    if (m && self->unk10 != 3) {
        self->unk10 = 3;
        return 3;
    }
    return 0;
}
