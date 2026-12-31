#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_white.h"

void boss_common_step(s32);
void boss_white_step_common(s32, s32);
void boss_white_idle(s32, s32);
void boss_white_startled(s32, s32);
void boss_white_escape(s32, s32);
void boss_white_damage(s32, s32);
void boss_white_ko(s32, s32);
void boss_white_shrink(s32, s32);
void func_00158948(s32, s32);
s32 object_work(s32, s32);

s128 boss_white_step(s32 arg0, s128 unused) {
    BossWhite *self;
    s32 temp_v0_2;

    self = (BossWhite *) object_work(arg0, 0);
    boss_white_step_common(arg0, (s32) self);
    temp_v0_2 = self->unk4;
    switch (temp_v0_2) {
    case 1:
        boss_white_idle(arg0, (s32) self);
        break;
    case 7:
        boss_white_startled(arg0, (s32) self);
        break;
    case 8:
        boss_white_escape(arg0, (s32) self);
        break;
    case 9:
        boss_white_damage(arg0, (s32) self);
        break;
    case 10:
        boss_white_ko(arg0, (s32) self);
        break;
    case 11:
        boss_white_shrink(arg0, (s32) self);
        break;
    case 12:
        func_00158948(arg0, (s32) self);
        break;
    }
    boss_common_step(self->unk0);
    return 0;
}
