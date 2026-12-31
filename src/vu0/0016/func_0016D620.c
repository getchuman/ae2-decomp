#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
void func_00137B50(s32, s32, s128, f32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 boss_motion(s32);
f32 boss_player_distance(s32);
s128 name_table_value(s32, s128);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0016A0A0(s128, s128, s128, f32, f32, f32);
void func_0016F710(s32);
void func_00171060(s32);
void func_001710F8(s32);
void func_0017CA68(s32, s32);
void object_remove(s32);
extern s128 D_004F4DE0[];
extern s128 D_004F4DF0[];
extern s128 D_004F4E00[];
extern s128 D_004F4E10[];
extern s128 D_004F4E20[];
static inline s128 forward(s128 v, f32 z) {
    s128 high;
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    high = prot3w(pextlw(z, high));
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(v), "r"(high));
    return v;
}

void func_0016D620(s32 arg0, BossGoriack *self) {
    s32 who = self->unk0;

    switch (self->unk8) {
    case 0:
        func_00137CF8(who, self->unkF0, 1, 0xA);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk100, 1);
            func_0013C3C8(who, D_004F4DE0[0], self->unk140, 1);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, self->unk110, -1);
            func_0013C3C8(who, D_004F4DF0[0], self->unk150, -1);
            func_00137B50(who, self->unk540, (s128) 0, 100.0f);
            func_00171060((s32) self);
            self->unk1498 = func_0016A0A0(name_table_value(who, D_004F4E00[0]), forward((s128) 0, 1.0f), D_004F4E10[0], 1.6f, 45.0f, 100.0f);
            self->unkC = self->breatheTime;
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 3:
        func_0016F710((s32) self);
        if (boss_player_distance(who) <= self->breatheDist) {
            boss_set_motion(who, self->unk120, 1);
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        if (--self->unkC <= 0) {
            M2C_FIELD((s32) self, s32 *, 8) = 5;
        }
        break;
    case 4:
        func_0016F710((s32) self);
        if (boss_motion(who) == 0) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 5:
        func_00137D80(who);
        func_0013C3C8(who, D_004F4E20[0], self->unk160, 1);
        func_001710F8((s32) self);
        object_remove(self->unk1498);
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 6:
        if (boss_motion(who) == 0) {
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}
