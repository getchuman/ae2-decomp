#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "boss/boss_goriack.h"
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);

s128 direction_between(s128, s128);
s128 func_001C9B90(s128, s128, s128);
s32 func_001383A0(s32) __attribute__((pure));
s32 player_first(void);

s32 func_001714F0(BossGoriack *arg0, s128 arg1, s128 arg2, f32 arg3) {
    s64 list[32];
    s32 self = arg0->unk0;
    s32 found = 0;
    s32 n = func_001D3608(arg1, arg2, arg3, 0x20, list, 32);
    s32 i;
    s64 id;

    for (i = 0; i < n; i++) {
        s32 who = (s32) list[i];
        s128 way = direction_between(func_001C9B90(arg1, arg2, M2C_FIELD(who, s128 *, 0x10)), M2C_FIELD(who, s128 *, 0x10));

        send_message_8(who, 0, func_001383A0(self), 3, 10, (s128) 0, way);
        id = list[i];
        if ((s32) id == player_first()) {
            found = 1;
        }
    }
    return found;
}
