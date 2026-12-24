#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001DA978(s32);
void func_003380C8(s32, s32, s128);

void func_0033AEC8(s32 arg0, s32 arg1) {
    s32 way = 0;
    u32 flags = M2C_FIELD(arg1, s32 *, 0x2BC);

    if (flags & 0x40000000) {
        way = M2C_FIELD(arg1, s32 *, 0x2C4) & 0x10 ? -1 : 1;
    }
    if (flags & 0x80000000) {
        way = M2C_FIELD(arg1, s32 *, 0x2C4) & 0x80 ? -1 : 1;
    }
    if (flags & 0x2000) {
        way = M2C_FIELD(arg1, f32 *, 0xC4) < 0.0f ? -1 : 1;
    }
    if (way == 0) {
        return;
    }
    if (way == -1) {
        func_003380C8(arg0, 2, vec_normalize(M2C_FIELD(arg1, s128 *, 0x80)));
        send_message(func_001DA978(arg0), 0x36, vec_with_word_x((s128) 0, 1));
    } else {
        send_message(func_001DA978(arg0), 0x36, (s128) 0);
    }
}
