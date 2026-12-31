#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_white.h"
#include "version.h"
s128 boss_place(s32);
void boss_set_place(s32, s128);
void boss_turn_to_player(s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_0013D1E0(s32);
void func_00156898(s32, s32);
void func_00156BB0(s32, s32);
void func_00158CE8(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 vec_turn_y(s128, f32);
s32 object_work(s32, s32);
f32 sinf(f32);

void boss_white_step_common(s32 arg0, BossWhite *self) {
    s128 at, dir;
    f32 half, phase;
    s32 model = self->unk0;
    s32 *item = (s32 *) object_work(self->unk3FC, 0);

    func_00156898(model, (s32) item);
    func_00156BB0(model, *item);
    if (self->unk4 < 9 && self->unk444 == 0 && func_0013D1E0(model) != 0) {
        func_0017CA68((s32) self + 4, 9);
        return;
    }
    if (self->unk41C != 0) {
        at = boss_place(model);
        phase = (f32) self->unk414 * 0.05f;
        half = (self->flowH1 - self->flowH0) * 0.5f;

        boss_set_place(model, vec_with_y(at, sinf(PER_FRAME(phase)) * half + half + self->flowH0));
    }
    if (self->unk418 != 0) {
        f32 turn;

        at = boss_place(*item);

        dir = direction_between_flat(player_place(), at);
        phase = (f32) self->unk414 * 0.02f;
        half = (self->flowR1 - self->flowR0) * 0.5f;
        dir = vec_scale(dir, sinf(PER_FRAME(phase)) * half + half + self->flowR0);
        turn = 3.1415926f / (360.0f / self->flowAng);
        phase = (f32) self->unk414 * 0.01f;
        dir = vec_turn_y(dir, turn * sinf(PER_FRAME(phase)));
        at = vec_add(at, dir);
        func_001398A8(model, at, 1.0f, 0);
        boss_turn_to_player(model);
    } else if (self->unk4 != 0xA) {
        func_00139980(model);
    }
    func_00158CE8(model);
    self->unk414++;
}
