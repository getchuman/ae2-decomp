#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_red.h"
#include "game.h"
#include "version.h"
s128 boss_place(s32);
void func_0013B5E8(s32, f32);
s32 func_0013E1A0(s32);
s32 func_00160A80(void);
s32 func_00160AA0(s128);
void func_00161348(s32);
void func_00161D68(s32);
void func_00161E28(s32);
void func_00161F00(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 func_001DA978(s32);
s32 effect_make(s128, s128);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);

extern M2C_UNK D_004F2300[];

void boss_red_step_common(s32 arg0, BossRed *self) {
    f32 distance;
    s128 temp_v0;
    s32 actor;
    s32 state;
    s32 current;
    s32 inRange;

    actor = self->unk0;
    func_00161F00((s32) self);
    func_00161D68((s32) self);
    func_00161E28((s32) self);
    if (func_00160A80() < 2) {
        func_0013B5E8(actor, 10.0f);
    }
    state = self->unk4;
    if ((state != 0x10) && (state != 0xA) && (state != 0xB) && (state != 0)) {
        s32 count = func_00160AA0(self->unk770.v);
        current = self->unk4;
        if (count < 2) {
            temp_v0 = (s128) 0;
            if (current != 8) {
                self->unk770.v = temp_v0;
            }
        }
        if (((u32) (current - 1) < 5U) && (self->unk824 == 0)) {
            distance = vec_x(vec_distance(boss_place(actor), boomerang_smell_position()));
            inRange = distance < boomerang_smell();
            if (inRange != 0) {
                self->unk824 = 1;
                func_0017CA68((s32) self + 4, 0xD);
                return;
            }
        }
        if ((func_0013E1A0((s32) self + 0x780) != 0) && BY_VERSION(((u32) D_003B20A0.frame % FRAMES(30)) != 0, ((u32) D_003B20A0.frame % FRAMES(30)) == 0)) {
            effect_make(M2C_FIELD((void *)D_004F2300, s128 *, 0), vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (self->unk790 != 0) {
            M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0xC;
        } else {
            M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0;
        }
        func_00161348((s32) self);
    }
}
