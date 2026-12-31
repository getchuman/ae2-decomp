#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_white.h"

s32 boss_motion(s32);
s32 func_00138F50(s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_white_idle(s32 arg0, BossWhite *self) {
    s32 who = self->unk0;
    s32 i;

    if (self->unk3FC != 0 && boss_motion(who) == 0) {
        if (self->unk440 != 0) {
            self->unk440 = 0;
            i = 4;
        } else {
            i = func_00138F50(who) + 1;
        }
        func_00137CF8(who, M2C_FIELD(i * 0x10 + (s32) self, s128 *, 0x60), -1, 0xA);
    }
}
