#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
s32 func_001DA978(s32);

void func_001FB220(s32 arg0, s32 arg1) {
    s32 who = low_word(script_arg(1));
    s32 part = low_word(script_arg(0));
    s128 to = script_arg(3);
    s128 way = 0;

    if (vec_is_nonzero(to)) {
        way = vec_normalize_xz(vec_sub(to, M2C_FIELD(arg1, s128 *, 0x30)));
    }
    send_message_8(who, part, func_001DA978(arg0), 0x18, M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s128 *, 0x30), way);
}
