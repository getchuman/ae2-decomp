#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA978(s32);

void func_00319CC0(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x3DC) == 0 && (M2C_FIELD(arg1, s32 *, 0x2BC) & 1)) {
        if (M2C_FIELD(arg1, s32 *, 0x2C4) & 0x1000) {
            send_message(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
        } else {
            send_message(func_001DA978(arg0), 0x36, (s128) 0);
        }
    }
}
