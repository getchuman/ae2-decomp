#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "boss/boss_blue.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);

s128 boss_place(s32);
s32 func_001383A0(s32) __attribute__((pure));

void func_00143EF0(BossBlue *self) {
    s64 list[32];
    s32 body = self->unk0;
    s32 n, i;

    if (self->unk4 != 7) {
        n = map_find_hulls(boss_place(body), 5.0f, 0x10, list, 32);
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            send_message_11((s32) id, (s32) (id >> 32), func_001383A0(body), 0x16, boss_place(body), (s128) 0);
        }
    }
}
