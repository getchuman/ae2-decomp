#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_white.h"
s32 effect_make(s128, s128);
void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
s32 func_00138F50(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
s32 func_0013D290(s32);
void func_00158BA8(s32);
void func_00158C70(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
extern s128 D_004F1470[];
extern s128 D_004F1480[];

void boss_white_damage(s32 arg0, BossWhite *self) {
    s32 who = self->unk0;
    s32 other = object_work(self->unk3FC, 0);
    s32 off;

    switch (self->unk8) {
    case 0:
        func_00158BA8((s32) self);
        func_0013CFE0(who);
        sound_play(self->unk3D8);
        effect_make(D_004F1470[0], name_table_value(who, D_004F1480[0]));
        M2C_FIELD(who, s32 *, 0x74) = 0;
        M2C_FIELD(who, s32 *, 0x94) = 0;
        self->unk8++;
        break;
    case 1:
        func_0013D1E8(who, self->unk120, self->afterDmg, 0xA);
        if (func_00138F50(who) != 0) {
            off = random_below(2) != 0 ? 0x360 : 0x364;
            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
        } else {
            off = random_below(2) != 0 ? 0x374 : random_below(2) != 0 ? 0x378 : 0x37C;
            boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
        }
        self->unk8++;
        break;
    case 2:
        if (func_0013D290(who) == 0 && boss_motion(who) == 0) {
            if (func_00138ED0(who) <= 0) {
                func_0017CA68((s32) self + 4, 0xA);
                func_0017CA68(other + 4, 0xA);
            } else {
                if (M2C_FIELD(other, s32 *, 0x644) != 0) {
                    M2C_FIELD(other, s32 *, 0xC) = 0;
                }
                func_00158C70((s32) self);
                func_0017CA68((s32) self + 4, 1);
            }
        }
        break;
    }
}
