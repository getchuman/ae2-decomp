#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_00169628(s32);
s32 func_001BCD90(void);
void func_00167D88(void *);
void func_00137D28(s32, s128, s32, f32);
s128 sound_play(s32);
s32 func_0013DB00(s32, s32);
void func_0017CA68(s32, s32);
void func_00137D98(s32);
s32 boss_motion(s32);

void boss_bigyel_idle(s32 arg0, BossBigyel *self) {
    s32 o = self->unk0;
    s32 t;
    switch (self->unk8) {
    case 0:
        func_00169628((s32) self);
        if (func_001BCD90() == 0 || func_001BCD90() == 3) {
            if (self->unkB34 < 0) func_00167D88((s32) self);
            t = self->unkB2C;
            self->unkC = t;
            self->unkB2C = self->idleTime;
            if (t != 0) {
                func_00137D28(o, self->unkE0, -1, self->speed_bs_bgy_taiki1);
                sound_play(self->unk3B8);
                self->unk8++;
            } else {
                if (--self->unkB34 < 0) self->unkB30 = 5;
        else self->unkB30 = func_0013DB00(o, (s32) self + 0xC20);
                func_0017CA68((s32) self + 4, 2);
            }
        }
        break;
    case 1:
        if (--self->unkC <= 0) func_00137D98(o);
        if (boss_motion(o) == 0) self->unk8++;
        return;
    case 2:
        if (--self->unkB34 < 0) self->unkB30 = 5;
        else self->unkB30 = func_0013DB00(o, (s32) self + 0xC20);
        self->unk8++;
        break;
    case 3:
        func_0017CA68((s32) self + 4, 2);
        break;
    }
}
