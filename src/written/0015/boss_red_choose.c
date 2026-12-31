#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s128 boss_place(s32);
void func_0013B5E8(s32, f32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
void func_00160958(s32);
void func_00160A20(s32);
s32 func_00160A80(void);
s32 func_00160AA0(s128);
void func_0017CA68(s32, s32);
s32 func_00180058(void);
s32 player_state(void);
s32 player_health(void);

void boss_red_choose(s32 arg0, BossRed *self) {
    s32 actor;
    s32 action;

    actor = self->unk0;
    if (func_0013D1E0(actor) != 0) {
        func_0017CA68((s32) self + 4, 0xF);
        goto out;
    }
    if (!(player_health() > 0 || func_00180058() != 0)) {
        func_0017CA68((s32) self + 4, 0xC);
        goto out;
    }
    if (func_00160AA0(boss_place(actor)) < 2) {
        func_0017CA68((s32) self + 4, 6);
        goto out;
    }
    if (!(func_00160A80() >= 2 || self->unk4 == 2)) {
        func_0013B5E8(actor, 10.0f);
        func_0017CA68((s32) self + 4, 2);
        goto out;
    }
    if (player_state() == 0x28) {
        func_00160958((s32) self);
        goto out;
    }
    if (player_health() <= 0) {
        func_0017CA68((s32) self + 4, 2);
        goto out;
    }
    /* The single iteration keeps both switch calls in the shared epilogue. */
    do {
        action = func_0013DB00(actor, (s32) self + (self->unk6F0 << 5) + 0x870);
        switch (action) {
        case 0:
            func_00160A20((s32) self);
            break;
        case 1:
            func_00160958((s32) self);
            break;
        }
    } while (0);
out:
    return;
}
