#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
s32 effect_make(s128, s128);
s32 func_0013A9D0(s32, s128, s128, f32);
s128 player_place(void);
void boss_hit_player(s32, s128, s32, s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 player_state(void);
extern s32 D_005343F8[];
extern s32 D_00534400[];
extern s32 D_00534408[];
void func_0017C798(s32, s128, s32);
s32 func_0017E9F8(s128);
extern s128 D_004F5540[];
extern s128 D_004F5550[];
extern s128 D_004F5560[];
static inline s128 up1(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

void func_00170D70(BossGoriack *self) {
    s32 hit = 0;
    s32 who = self->unk0;
    f32 height = low_float(prot3w(player_place()));
    s32 thing;
    s128 from, to;

    if (self->unk4 == 4 || self->unk14B4 == 0) {
        return;
    }
    {
        thing = func_0017E9F8(D_004F5540[0]);
        from = object_position(thing);
        to = vec_add(from, vec_scale(object_direction(thing), 200.0f));
        from = up1(from, height);
        to = up1(to, height);
        if (func_0013A9D0(who, from, to, 5.0f) != 0) {
            hit = 1;
            func_0017C798((s32) D_005343F8, player_place(), 0);
            func_0017C798((s32) D_00534400, from, 0);
            func_0017C798((s32) D_00534408, to, 0);
            boss_hit_player(thing, (s128) 0, 0, 0);
        }
        thing = func_0017E9F8(D_004F5550[0]);
        from = object_position(thing);
        to = vec_add(from, vec_scale(object_direction(thing), 200.0f));
        if (func_0013A9D0(who, vec_with_y(from, height), vec_with_y(to, height), 5.0f) != 0) {
            boss_hit_player(thing, (s128) 0, 0, 0);
            hit = 1;
        }
        if (hit != 0 && player_state() == 0x28) {
            effect_make(D_004F5560[0], vec_add(player_place(), vec_only_y(10.0f)));
        }
    }
}
