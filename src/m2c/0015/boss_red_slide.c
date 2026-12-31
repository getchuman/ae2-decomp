#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
void boss_set_motion(s32, s128, s32);
void func_00137D80(s32);
s32 boss_motion(s32);
s128 boss_place(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
s32 func_0017D190(s32, s32);
s32 func_0017FF10(s128, s32);
s32 player_state(void);
extern M2C_UNK D_003B2E30[];
extern M2C_UNK D_005343F0;
s128 player_place(void);
s32 func_001395D8(s32, f32, s128);

void boss_red_slide(s32 arg0, BossRed *self) {
    s32 who = self->unk0;

    if (func_0013D1E0(who) != 0) {
        func_0017CA68((s32) self + 4, 0xF);
        return;
    }
    switch (self->unk8) {
    case 0:
        if (func_0017D190(2, (s32) &D_005343F0) != 0) {
            self->unk6FC = -1.0f;
        } else {
            self->unk6FC = 1.0f;
        }
        self->unk6F8 = func_0017D190(5, (s32) D_003B2E30) + 1;
        self->unk770.v = player_place();
        self->unk8++;
        break;
    case 1:
        if (self->unk6FC < 0.0f) {
            boss_set_motion(who, self->unk210, 1);
        } else {
            boss_set_motion(who, self->unk220, 1);
        }
        func_001395D8(who, self->slideSpd * self->unk6FC, self->unk770.v);
        self->unk8++;
        break;
    case 2:
        if (player_state() != 0) {
            func_00137D80(who);
            self->unk8++;
        } else if (boss_motion(who) == 0) {
            if (--self->unk6F8 > 0) {
                self->unk8 = 1;
            } else {
                self->unk8++;
            }
        } else {
            func_001395D8(who, self->slideSpd * self->unk6FC, self->unk770.v);
            if (func_0017FF10(boss_place(who), 2) == 0) {
                self->unk8++;
            }
        }
        break;
    case 3:
        func_0017CA68((s32) self + 4, 1);
        break;
    }
}
