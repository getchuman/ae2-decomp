#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_blue.h"
#include "version.h"

s32 func_0013DF20(s32, s128, s32);
s32 func_001429D0(s128);
s128 func_00142B98(s32);
s128 player_place(void);
s32 player_state();

void func_00144280(BossBlue *self) {
    if (self->unk4BC == 0 && player_state() == 0x28) {
        s32 n = func_001429D0(player_place()) + random_below(8);

        if (n >= 8) {
            n -= 8;
        }
        func_0013DF20((s32) self + 0x588, func_00142B98(n & ~1), 1);
        self->unk4BC = FRAMES(0x1F4);
    }
    if (self->unk4BC > 0) {
        self->unk4BC--;
    }
}
