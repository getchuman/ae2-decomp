#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 player_first(void);

void gadget_message11(s32 arg0) {
    s32 temp_s1;
    void *temp_s0;
    temp_s0 = low_word(script_arg(1));
    temp_s1 = low_word(script_arg(2));
    if ((temp_s0 != player_first()) && (M2C_FIELD(arg0, s32 *, 0x210) == 0xA) && (temp_s1 == 0x19)) {
        M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_s0, 0x11, 0);
    }
}
