#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_bigyel.h"
s32 effect_make_turned(s128, s128, s128, f32);
void boss_sound_play(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
s32 func_0013A940(s32, s128, s128, f32);
void func_00168298(s32);
void func_001690D0(s32);
void func_001690E8(s32);
void func_00169100(s32, s128, f32, f32);
void func_00169628(s32);
void func_001696D8(s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s128 sound_play(s32);
extern M2C_UNK D_003B3310[];
extern s32 D_003B3310[];
extern s32 D_003B3310[];
extern s32 D_003B3310[];
void camera_shake(f32, f32, f32, s32);
extern s128 D_004F3D00[];
extern s128 D_004F3D10[];
extern s128 D_004F3D20[];
extern s128 D_004F3D30[];
extern s128 D_004F3D40[];
extern s128 D_004F3D50[];
extern s128 D_004F3D60[];
extern s32 D_003B3310[];
typedef struct {
    u8 body[0xBF0];
    s32 order[5];
} Order;
static inline void swap_two(Order *o) {
    s32 a = random_below(5);
    s32 b = random_below(5);
    s32 old = o->order[a];

    o->order[a] = o->order[b];
    o->order[b] = old;
}
static inline void shuffle(Order *o) {
    s32 i;

    for (i = 0; i < 5; i++) {
        o->order[i] = i;
    }
    for (i = 0; i < 20; i++) {
        Order *p = o;

        swap_two(p);
    }
}
static inline s128 up1(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

void func_00167808(s32 arg0, BossBigyel *self) {
    s32 who = self->unk0;
    s32 level = func_00138F50(who);
    s32 off = 0;
    s32 most = 0;
    s32 i, which;
    s128 at;

    func_00169100((s32) self, vec_add(ground_below(name_table_value(who, D_004F3D00[0])), vec_only_y(10.0f)), 0.78539801f, 54.0f);
    switch (M2C_FIELD((s32) self, u32 *, 8)) {
    case 0:
        func_00168298((s32) self);
        self->unkBA4 = 0;
        self->unkC = 0x3C;
        self->unk8++;
        break;
    case 1:
        func_00137D28(who, self->unk220, 1, self->speed_bs_bgy_giro1);
        sound_play(self->unk3B8);
        boss_sound_play(who, self->unk378);
        func_001696D8((s32) self);
        func_001690D0((s32) self);
        shuffle((Order *) ((s32) self + 4));
        self->unk8++;
        break;
    case 2:
        if (boss_motion(who) == 0) {
            func_00137D28(who, self->unk230, -1, self->speed_bs_bgy_giro2);
            which = self->unkBF4;
            func_00137DC8(who, D_003B3310[which]);
            sound_play(self->unk3D0);
            self->unk8++;
        }
        break;
    case 3:
        if (func_00137DF0(who) != 0) {
            self->unkC = 0;
            self->unk8++;
        }
        break;
    case 4:
        which = M2C_FIELD((s32) self + self->unkC * 4, s32 *, 0xBF4);
        switch (level) {
        case 0:
            off = self->chopFrame0;
            break;
        case 1:
            off = self->chopFrame1;
            break;
        case 2:
            off = self->chopFrame2;
            break;
        }
        func_00137D50(who, M2C_FIELD((s32) self + which * 0x10, s128 *, 0x240), 1, off, M2C_FIELD((s32) self + which * 4, f32 *, 0x348));
        self->unk8++;
        break;
    case 5:
        if (boss_motion_passed(who, 0x14) != 0) {
            camera_shake(5.0f, 5.0f, 1.0f, 0x1E);
            effect_make_turned(D_004F3D10[0], name_table_value(who, D_004F3D20[0]), up1((s128) 0, 1.0f), 8.0f);
            effect_make_turned(D_004F3D30[0], name_table_value(who, D_004F3D40[0]), vec_with_y((s128) 0, 1.0f), 5.0f);
            sound_play(self->unk3D8);
            at = name_table_value(who, D_004F3D50[0]);
            if (func_0013A940(who, at, name_table_value(who, D_004F3D60[0]), self->chopOffs) != 0) {
                self->unkBA4 = 1;
            }
        }
        if (boss_motion(who) == 0) {
            sound_play(self->unk3B8);
            switch (level) {
            case 0:
                most = self->chopCnt0;
                break;
            case 1:
                most = self->chopCnt1;
                break;
            case 2:
                most = self->chopCnt2;
                break;
            }
            if (++self->unkC < most && self->unkBA4 == 0) {
                self->unk8 = 4;
            } else {
                func_00137D50(who, self->unk290, 1, 0xF, self->speed_bs_bgy_giro8);
                func_00169628((s32) self);
                self->unk8++;
            }
        }
        break;
    case 6:
        if (boss_motion(who) == 0) {
            func_001690E8((s32) self);
            func_0017CA68((s32) self + 4, 0);
        }
        break;
    }
}
