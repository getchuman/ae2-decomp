#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_bigyel.h"
extern s128 D_004F3B70, D_004F3B80;
void boss_sound_play(s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion_passed(s32, s32);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void func_00180D28(s128, s128, s128, s128);

s32 boss_motion(s32);
s32 sound_play(s32);
void func_00166818(s32 arg0, BossBigyel *self) {
    s32 who = self->unk0;
    s32 n, i;

    switch (self->unk8) {
    case 0:
        func_00137D50(who, self->unk210, 1, 0xA, self->speed_bs_bgy_furi);
        sound_play(self->unk3B8);
        boss_sound_play(who, self->unk37C);
        self->unk8++;
        break;
    case 1:
        if (boss_motion_passed(who, 0x104) != 0) {
            n = random_below(self->zakoNum);
            n = n < self->zakoMin ? self->zakoMin : n;
            for (i = 0; i < n; i++) {
                func_00180D28(D_004F3B80, func_0017EF88(D_004F3B70), vec_with_z((s128) 0, 1.0f), (s128) 0);
            }
            sound_play(self->unk3B8);
            self->unk8++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 0);
        }
        break;
    }
}
