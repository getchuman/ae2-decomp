#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_red.h"
#include "version.h"

s32 effect_make(s128, s128);
void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_is(s32, s128);
f32 boss_player_distance(s32);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void boss_turn_to_player(s32);
s32 func_0013D1E0(s32);
void func_0013D440(s32, s128, s128, s128, f32);
void boss_effect_stop(s32, s128);
s32 func_0013DB00(s32, s32);
void func_001610C0(s32, f32, f32, f32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 func_00139548(s32, f32);
extern s128 D_004F24A0[];
extern s128 D_004F24B0[];
extern s128 D_004F24C0[];
extern s128 D_004F24D0[];
extern s128 D_004F24E0[];
extern s128 D_004F24F0[];

static inline s32 start(s32 *state, s32 n) {
    return state[n + 500];
}

s32 effect_make_turned(s128, s128, s128, f32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_distance_to(s32, s128);
s32 func_00138F50(s32);
void func_00139980(s32);
s32 func_0013AB28(s32, s128, s128, f32, f32);
void func_0013E168(s32, s32);
s32 func_0013E230(s32);
s32 func_00161140(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
extern s128 D_004F2520[];
extern s128 D_004F2530[];
extern s128 D_004F2540[];
extern s128 D_004F2550[];
extern s128 D_004F2560[];

void boss_red_guard(s32 arg0, BossRed *self) {
    s32 who = self->unk0;
    s32 off;

    if (func_0013D1E0(who) != 0 && self->unk8 == 5) {
        func_0017CA68((s32) self + 4, 9);
        return;
    }
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
        self->unk7F0 = 0;
        self->unkC = start((s32 *) ((s32) self + 8), (func_00138ED0(who) - 1) / 20);
        self->unk8++;
        break;
    case 1:
        self->unk7EC = self->guardHitFrm;
        boss_turn_to_player(who);
        func_00137CF8(who, self->unk540, 1, 5);
        func_00139548(who, 3.0f);
        effect_make(D_004F24A0[0], name_table_value(who, D_004F24B0[0]));
        sound_play(self->unk6C0);
        off = random_below(2) != 0 ? 0x604 : random_below(2) != 0 ? 0x60C : 0x610;
        boss_sound_play(who, M2C_FIELD((s32) self + off, s32 *, 0));
        self->unk8++;
        break;
    case 2:
        self->unk7EC--;
        if (func_0013D1E0(who) != 0) {
            if (self->unk7EC > 0) {
                if (++self->unk7F0 < self->guardDownHit) {
                    self->unk8 = 1;
                } else {
                    self->unk8++;
                    return;
                }
            } else {
                self->unk8 = 1;
            }
        }
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk530, -1);
        }
        boss_turn_to_player(who);
        if (boss_motion_is(who, self->unk530) != 0 && self->guardDist <= boss_player_distance(who)) {
            self->unk8 = 7;
        }
        if (--self->unkC <= 0) {
            self->unk8 = 6;
        }
        break;
    case 3:
        boss_set_motion(who, self->unk550, 1);
        sound_play(self->unk6A8);
        self->unkC = self->guardBackLen / PER_FRAME(self->guardBackSpd);
        self->unk8++;
        break;
    case 4:
        if (--self->unkC > 0) {
            func_00139548(who, self->guardBackSpd);
        } else {
            func_0013D440(who, D_004F24C0[0], D_004F24D0[0], D_004F24E0[0], 2.0f);
            boss_lamp_on(who);
            func_00137B50(who, self->unk68C, (s128) 0, 100.0f);
            self->unk8++;
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            boss_sound_stop(who);
            boss_effect_stop(who, D_004F24F0[0]);
            boss_lamp_off(who);
            func_0017CA68((s32) self + 4, 6);
        }
        break;
    case 6:
        self->unk708 = func_0013DB00(who, (s32) self + 0x910) + 6;
        func_0017CA68((s32) self + 4, 8);
        break;
    case 7:
        func_0017CA68((s32) self + 4, 1);
        break;
    }
}

void func_0015D268(s32 arg0, BossRed *self) {
    s128 way;
    s32 who = self->unk0;

    if (func_0013D1E0(who) != 0 && self->unk8 >= 3) {
        func_0017CA68((s32) self + 4, 9);
        return;
    }
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        if (boss_player_distance(who) == 0.0f) {
            self->unk8 = 4;
        } else {
            boss_turn_to_player(who);
            boss_set_motion(who, self->unk230, 1);
            effect_make(D_004F2520[0], name_table_value(who, D_004F2530[0]));
            self->unkC = PER_FRAME(self->gassBackLen / self->gassBackSpd);
            self->unk8++;
        }
        break;
    case 1:
        if (boss_motion_passed(who, 0x19) != 0) {
            self->unk8++;
        }
        break;
    case 2:
        if (--self->unkC > 0) {
            func_00139548(who, self->gassBackSpd);
        }
        if (boss_motion_passed(who, self->gassTrig) != 0) {
            self->unk710.v = name_table_value(who, D_004F2540[0]);
            self->unk720.v = vec_scale(boss_direction(who), self->gassSpd);
            self->unk730 = 0;
            way = vec_scale(boss_direction(who), -1.0f);
            way = vec_normalize(vec_with_y(way, 10.0f));
            effect_make_turned(D_004F2550[0], self->unk710.v, way, 1.0f);
            sound_play(self->unk670);
            func_001610C0((s32) self, 4.0f, 40.0f, 40.0f);
            self->unk8++;
        }
        if (boss_motion_passed(who, 0x28) != 0) {
            boss_sound_play(who, self->unk5E8);
        }
        break;
    case 3: {
        s128 from;
        f32 far;

        self->unk710.v = vec_add(self->unk710.v, self->unk720.v);
        from = boss_place(who);
        from = vec_with_y(from, low_float(prot3w(self->unk710.v)));
        way = direction_between_flat(boss_place(who), self->unk710.v);
        far = boss_distance_to(who, self->unk710.v);
        if (func_0013AB28(who, from, way, far, self->gassAngle) != 0 && func_0013E230((s32) self + 0x780) == 0) {
            func_0013E168((s32) self + 0x780, self->gassFrzCnt);
            effect_make(D_004F2560[0], vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
        }
        if (self->gassSphere <= far) {
            if (func_0013E230((s32) self + 0x780) != 0) {
                self->unk8 = 5;
            } else {
                self->unk8++;
            }
        }
        break;
    }
    case 4:
        if (boss_motion(who) == 0) {
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            boss_turn_to_player(who);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    case 5:
        if (boss_motion(who) == 0) {
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            if (func_00161140((s32) self) != 0) {
                self->unk708 = func_0013DB00(who, (s32) self + 0xB98);
            } else {
                self->unk708 = func_0013DB00(who, (s32) self + (func_00138F50(who) << 5) + 0xB58);
            }
            self->unk70C = 0;
            func_00139980(who);
            func_0017CA68((s32) self + 4, 8);
        }
        break;
    }
}
