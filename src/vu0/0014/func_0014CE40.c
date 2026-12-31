#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_pink.h"
#include "version.h"
void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 boss_motion_passed(s32, s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0014DB20(s32, s32, s32);
void func_0017CA68(s32, s32);
void func_0017F720(void);
void player_freeze(s32);
static inline s32 tick(s32 *count) {
    return (*count)++;
}

void func_0014CE40(BossPink *self) {
    s32 model = self->unk0;
    s32 time, later;

    switch (self->unk8) {
    case 0:
        func_00137CF8(model, self->unk2E0, -1, 0xA);
        boss_sound_play(model, self->unk3C4);
        self->unk8 = random_below(3) + 1;
        func_0013B4C0(model, 3);
        func_0013B5E8(model, self->camPsySttRad);
        func_0013B5F0(model, self->camPsySttHeight);
        self->unk610 = 0;
        self->unk61C = 0;
        func_0017F720();
        break;
    case 1:
        time = self->unkC;
        if (time == 0 || time == 0x14 || time == 0x28) {
            func_0014DB20((s32) self, 0, time / 20);
        }
        if (tick((s32 *) ((s32) self + 0xC)) > 0x28) {
            self->unkC = self->psychicTime0;
            self->unk8 = 4;
        }
        break;
    case 2:
        func_0014DB20((s32) self, 1, 1);
        self->unkC = self->psychicTime1;
        self->unk8 = 4;
        break;
    case 3:
        later = self->unkC;
        if (later == 0 || later == FRAMES(0x3C) || later == FRAMES(0x78) || later == FRAMES(0xB4)) {
            func_0014DB20((s32) self, 2, random_below(2));
        }
        if (tick((s32 *) ((s32) self + 0xC)) > FRAMES(0xC8)) {
            self->unkC = self->psychicTime2;
            self->unk8++;
        }
        break;
    case 4:
        player_freeze(0);
        if (boss_motion_passed(model, 0xC8) != 0) {
            func_0013B4C0(model, 1);
            self->unk610 = 1;
            self->unk614 = self->camPsyRad;
            self->unk618 = self->camPsyHeight;
        }
        if (boss_motion_passed(model, 0xDC) != 0) {
            func_00137D80(model);
        }
        if (--self->unkC <= 0) {
            self->unk8++;
        }
        break;
    case 5:
        self->unk610 = 1;
        self->unk614 = self->camDist2;
        self->unk618 = self->camHeight2;
        func_0017CA68((s32) self + 4, 0xD);
        break;
    }
}
