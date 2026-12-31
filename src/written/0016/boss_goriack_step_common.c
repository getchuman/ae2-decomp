#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_goriack.h"
void boss_sound_play(s32, s32);
void func_00137B38(s32, s32);
void func_0016FD20(s32);
void func_0016FEC8(s32);
s32 func_00170160(s32);
void func_00170680(s32);
void func_00170D70(s32);
void func_001718C8(s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);
s32 player_state(void);

void boss_goriack_step_common(s32 arg0, BossGoriack *self) {
    s128 center;
    s32 actor;
    s32 state;
    s32 inRange;

    state = self->unk4;
    actor = self->unk0;
    if ((state != 4) && (state != 8)) {
        center = vec_set(0.0f, 10.0f, 70.0f, 1.0f);
        inRange = vec_x(vec_distance(center, boomerang_smell_position())) < boomerang_smell();
        if (inRange != 0) {
            if (self->unk14AC == 0) {
                boss_sound_play(actor, self->unk52C);
                self->unk14AC = 1;
            }
        } else {
            goto block_8;
        }
    } else {
block_8:
        self->unk14AC = 0;
    }
    func_00170D70((s32) self);
    if (self->unk5C0 == 0) {
        func_0016FD20((s32) self);
    } else {
        func_0016FEC8((s32) self);
        func_00170160((s32) self);
    }
    if ((player_state() == 0x2D) && (self->unk5C0 == 1)) {
        func_00137B38(actor, self->unk518);
    }
    func_00170680((s32) self);
    func_001718C8((s32) self);
}
