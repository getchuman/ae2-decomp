#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/minion.h"

s32 func_001DA6F8(s32);
s128 func_001DA980(s32, s32, s128);

s32 func_001E7298(Minion *self) {
    s32 temp_v0;

    temp_v0 = self->unk80;
    if (temp_v0 != 0) {
        return low_word(func_001DA980(func_001DA6F8(temp_v0), 0x38, 0));
    }
    return 0;
}
