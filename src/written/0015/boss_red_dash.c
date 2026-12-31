#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_red.h"

void boss_set_motion(s32, s128, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s128 boss_place(s32);
s128 boss_direction(s32);
void func_001398A8(s32, s128, f32, s32);
s32 func_00139998(s32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013B070(s32, s128);
s128 direction_between(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 player_state(void);

void boss_red_dash(s32 arg0, BossRed *self) {
    s128 hit[2];
    s128 offset;
    s128 end;
    s128 position;
    s32 actor;
    actor = self->unk0;
    switch (self->unk8) {
    case 0:
        offset = vec_scale(boss_direction(actor), self->dashSearch);
        end = vec_add(boss_place(actor), offset);
        if (func_001D2D68(boss_place(actor), end, (s32) hit, (s32) (hit + 1)) == 2) {
            goto triggered;
        }
        if (player_state() == 0x28) {
        triggered:
            func_0017CA68((s32) self + 4, 1);
            break;
        }
        boss_set_motion(actor, self->unk1F0, 1);
        func_00137DC8(actor, 0xA);
        self->unk8++;
        break;
    case 1:
        if (func_00137DF0(actor)) {
            func_001398A8(actor, player_place(), self->dashSpd, 1);
            sound_play(self->unk674);
            self->unk8++;
        }
        break;
    case 2:
        if (!boss_motion(actor)) {
            boss_set_motion(actor, self->unk200, -1);
        }
        if (func_0013A8C0(actor, boss_place(actor), self->dashSphere)) {
            position = boss_place(actor);
            func_0013B070(actor, direction_between(position, player_place()));
        }
        if (!func_00139998(actor)) {
            func_00137D80(actor);
            self->unk8++;
        }
        break;
    case 3:
        func_0017CA68((s32) self + 4, 1);
        break;
    }
}
