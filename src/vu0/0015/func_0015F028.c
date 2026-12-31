#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "packed_halves.h"
#include "packed_interleave.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s32 who;          /* 0x000 */
    s32 state;        /* 0x004 */
    s32 step;         /* 0x008 */
    s32 count;        /* 0x00C */
    u8 pad10[0x98];
    s32 unkA8;        /* 0x0A8 */
    f32 unkAC;        /* 0x0AC */
    f32 unkB0;        /* 0x0B0 */
    f32 unkB4;        /* 0x0B4 */
    u8 padB8[0x4];
    f32 unkBC;        /* 0x0BC */
    f32 unkC0;        /* 0x0C0 */
    f32 unkC4;        /* 0x0C4 */
    u8 padC8[0x48];
    s128 unk110;      /* 0x110 */
    s128 unk120;      /* 0x120 */
    u8 pad130[0x4C];
    f32 unk17C;       /* 0x17C */
    f32 unk180;       /* 0x180 */
    f32 unk184;       /* 0x184 */
    f32 unk188;       /* 0x188 */
    u8 pad18C[0x4];
    s128 unk190;      /* 0x190 */
    u8 pad1A0[0x70];
    s32 unk210;       /* 0x210 */
    u8 pad214[0x1AC];
    s128 unk3C0;      /* 0x3C0 */
    u8 pad3D0[0x50];
    s128 unk420;      /* 0x420 */
    s128 unk430;      /* 0x430 */
    s128 unk440;      /* 0x440 */
    u8 pad450[0x1A4];
    s32 unk5F4;       /* 0x5F4 */
    u8 pad5F8[0x8];
    s32 unk600;       /* 0x600 */
    u8 pad604[0x8];
    s32 unk60C;       /* 0x60C */
    u8 pad610[0x4C];
    s32 unk65C;       /* 0x65C */
    u8 pad660[0x30];
    s32 unk690;       /* 0x690 */
    s32 unk694;       /* 0x694 */
    s32 unk698;       /* 0x698 */
    u8 pad69C[0x18];
    s32 unk6B4;       /* 0x6B4 */
    u8 pad6B8[0x50];
    s32 unk708;       /* 0x708 */
    u8 pad70C[0x30];
    f32 height;       /* 0x73C */
    s32 *partners[2]; /* 0x740 */
    u8 pad748[0x8];
    s128 unk750;      /* 0x750 */
    s32 unk760;       /* 0x760 */
    u8 pad764[0xC];
    s128 goal;        /* 0x770 */
    u8 pad780[0xC];
    s32 index;        /* 0x78C */
    u8 pad790[0x40];
    f32 speed;        /* 0x7D0 */
    u8 pad7D4[0x588];
    s32 unkD5C;       /* 0xD5C */
} Work;

typedef struct {
    u8 pad0[0x20];
    s128 unk20;       /* 0x20 */
} Hero;

extern s128 D_004F2970;
extern s128 D_004F2980;
extern s128 D_004F2990;
extern s128 D_004F29A0;
extern s128 D_004F29B0;
extern s128 D_004F29C0;
extern s128 D_004F29D0;
extern s128 D_004F29E0;
extern s128 D_004F29F0;
extern s128 D_004F2A00;
extern s128 D_004F2A10;
extern s128 D_004F2A20;
extern s128 D_004F2A30;
extern s128 D_004F2A40;
extern s128 D_004F2A50;
extern s128 D_004F2A60;
extern s128 D_004F2A70;
extern s128 D_004F2A80;
extern s128 D_004F2A90;

void boss_sound_play(s32, s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
void boss_set_place(s32, s128);
f32 boss_angle_to(s32, s128);
s32 func_001385D0(s32, f32);
s128 name_table_value(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_00139450(s32, s32, s32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void boss_put_on_ground(s32);
void func_00139880(s32, s128, s32, f32);
void func_001398D0(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
void func_00139AE0(s32);
s32 func_0013A940(s32, s128, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
s32 func_0013DF20(s32, s128, s32);
s32 func_00160A80(void);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_00161808(s32);
s32 func_001618D8(s32);
void func_00161930(s32, s32);
s128 func_00164050(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 vec_turn_y(s128, f32);
s128 ground_below(s128);
void func_0017F760(s128, s128, s128, s128, s128);
s32 sound_play(s32);
void vibration_play(s128, s32);
s32 object_work(s32 *, s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 player_first(void);


/* v with another z, as vec_with_z in mmi.h.
   matching device: the upper half is changed in place, step by step. With the same argument given twice, the game copies it from
   one register to the other before each step. */
static inline s128 vec_with_z_stepwise(s128 v, f32 z) {
    s128 high;

    packed_upper_to(high, v);
    packed_interleave_into(high, z);
    __asm__("prot3w %0,%0" : "+r"(high));
    return pcpyld(high, v);
}

void func_0015F028(s32 self, Work *work) {
    s128 place;
    f32 angle;
    s32 who = work->who;
    Work *partner = (Work *) object_work(work->partners[work->index], 0);

    if (func_0013D1E0(who) && work->step == 16) {
        func_0017CA68((s32) &work->state, 15);
        return;
    }
    if (work->step >= 7 && work->step < 16) {
        func_00161930((s32) work, work->step >= 9);
    }
    switch (work->step) {
    case 0:
        if (work->count++ >= work->unkA8) {
            work->step++;
        }
        break;
    case 1:
        ((Work *) object_work(work->partners[0], 0))->unk210 = 1;
        ((Work *) object_work(work->partners[1], 0))->unk210 = 1;
        work->index = random_below(2);
        partner = (Work *) object_work(work->partners[work->index], 0);
        work->step++;
        /* fallthrough */
    case 2:
        if (partner->state != 7 && partner->state != 5) {
            work->step++;
        }
        break;
    case 3:
        func_0013B4C0(who, 2);
        func_0013B5F0(who, work->unk180);
        func_0013B5E8(who, work->unk17C);
        func_00139A10(who, 30.0f, 6.0f);
        sound_play(work->unk6B4);
        boss_set_motion(who, work->unk3C0, 1);
        func_0017CA68((s32) &partner->state, 6);
        work->unk760 = 0;
        work->step++;
        break;
    case 4:
        work->goal = func_00164050((s32) partner);
        func_00139880(who, work->goal, 1, func_00139A80(who) * 0.5f);
        func_00138FA8(who, 0);
        func_001610C0((s32) work, 4.0f, 40.0f, 60.0f);
        work->step++;
        break;
    case 5:
        if (func_00139998(who) == 0) {
            work->goal = func_00164050((s32) partner);
            func_00139AE0(who);
            boss_set_place(who, work->goal);
            boss_turn_to(who, boss_place(partner->who));
            boss_set_motion(who, work->unk420, 1);
            boss_sound_play(who, work->unk5F4);
            work->step++;
            return;
        }
        break;
    case 6:
        if (boss_motion_passed(who, 0x28)) {
            func_00137CF8(partner->who, partner->unk120, -1, 10);
            work->unk750 = boss_place(partner->who);
            work->speed = 6.0f;
            func_0013B5F0(who, work->unk188);
            func_0013B5E8(who, work->unk184);
            sound_play(work->unk690);
            work->step++;
        }
        break;
    case 7:
        angle = boss_angle_to(who, (s128) 0);
        if (float_abs(angle) <= 170.0f) {
            if (angle <= 0.0f) {
                boss_turn(who, -work->speed);
            } else {
                boss_turn(who, work->speed);
            }
            work->speed -= 0.2f;
            if (work->speed < 1.0f) {
                work->speed = 1.0f;
            }
        }
        if (boss_motion_passed(who, 0x50)) {
            boss_sound_play(who, work->unk600);
            work->step++;
        }
        break;
    case 8:
        boss_turn_to(who, (s128) 0);
        boss_turn(who, 180.0f);
        func_00139A10(who, work->unkB0, work->unkAC);
        sound_play(work->unk694);
        work->goal = direction_between_flat((s128) 0, boss_place(who));
        work->goal = vec_scale(work->goal, 50.0f);
        func_001398D0(who, work->goal, func_00139A80(who) * 0.5f, 0);
        func_00138FA8(who, 0);
        boss_set_motion(partner->who, partner->unk110, 1);
        effect_make(D_004F2970, ground_below(name_table_value(partner->who, D_004F2980)));
        effect_make(D_004F2990, ground_below(name_table_value(partner->who, D_004F29A0)));
        func_0013D420(partner->who, D_004F29B0, D_004F29C0, D_004F29D0);
        func_0013D420(partner->who, D_004F29E0, D_004F29F0, D_004F2A00);
        work->step++;
        break;
    case 9:
        if (func_00139A98(who)) {
            work->height = 0.0f;
            func_00137CF8(who, work->unk430, 1, 10);
            func_00137DC8(who, 0x14);
            boss_sound_play(who, work->unk65C);
            work->step++;
        }
        break;
    case 10:
        if (func_00137DF0(who)) {
            sound_play(work->unk698);
            func_001610C0((s32) work, 4.0f, 40.0f, 160.0f);
            work->step++;
        }
        break;
    case 11:
        work->height += PER_FRAME(work->unkB4);
        if (func_001385D0(who, work->height)) {
            func_00139980(who);
            boss_put_on_ground(who);
            camera_shake(10.0f, 12.0f, 0.0f, 0x1E);
            vibration_play(D_004F2A10, 0);
            func_00161808(0);
            func_001610C0((s32) work, 1.0f, 20.0f, 180.0f);
            boss_effect_stop(partner->who, D_004F2A20);
            work->step++;
        }
        break;
    case 12:
        if (func_001618D8((s32) work) == 0) {
            func_0013CD50(who, D_004F2A30, (s128) 0, work->unkC0, 14.4f, work->unkBC, work->unkC4);
            angle = random_unit() * 360.0f;
            func_0013DF20((s32) &work->unkD5C, vec_turn_y(vec_with_z((s128) 0, 40.0f), angle * 3.1415926f * 0.0055555556f), 0);
        } else {
            effect_make(D_004F2A40, (s128) 0);
        }
        work->count = 0;
        work->step++;
        break;
    case 13:
        if (work->count++ > FRAMES(120)) {
            work->step++;
        }
        if (work->count > FRAMES(60) && boss_motion(partner->who) == 0) {
            func_00137CF8(partner->who, partner->unk120, -1, 10);
        }
        if (work->count < FRAMES(45)) {
            func_0013A940(who, name_table_value(partner->who, D_004F2A50), name_table_value(partner->who, D_004F2A60), 7.9999996f);
        }
        if (work->count == FRAMES(80)) {
            func_00139450(partner->who, 0, 0x11);
        }
        break;
    case 14:
        boss_set_motion(who, work->unk440, 1);
        func_001610C0((s32) work, 2.0f, 40.0f, 60.0f);
        boss_sound_play(who, work->unk60C);
        work->step++;
        break;
    case 15:
        if (boss_motion_passed(who, 0x16)) {
            boss_set_place(partner->who, name_table_value(who, D_004F2A70));
            partner->unk190 = work->unk750;
            func_0017CA68((s32) &partner->state, 7);
            func_001610C0((s32) work, 1.0f, 20.0f, 20.0f);
            work->step++;
        }
        break;
    case 16:
        if (boss_motion(who) == 0) {
            ((Work *) object_work(work->partners[0], 0))->unk210 = 0;
            partner = (Work *) object_work(work->partners[1], 0);
            partner->unk210 = 0;
            if (func_00138ED0(who) > 40) {
                func_00161238((s32) work);
                func_0017CA68((s32) &work->state, 1);
            } else {
                work->unk708 = 8;
                func_0017CA68((s32) &work->state, 8);
            }
        }
        break;
    }
    if (func_001618D8((s32) work) == 0 && work->step >= 7 && work->step < 13) {
        func_0013A940(who, name_table_value(partner->who, D_004F2A80), name_table_value(partner->who, D_004F2A90), 7.9999996f);
    }
    if (func_00160A80() && low_float(prot3w(player_place())) < 0.0f) {
        s128 at = vec_with_y(player_place(), 0.0f);
        s128 hero = ((Hero *) player_first())->unk20;

        func_0017F760(at, hero, vec_with_z_stepwise((s128) 0, 1.0f), vec_with_z_stepwise((s128) 0, 1.0f), (s128) 0);
    }
    if (work->step < 10) {
        place = vec_add(boss_place(who), vec_set(0.0f, 10.0f, 0.0f, 1.0f));
    } else {
        place = vec_add(boss_place(who), vec_set(0.0f, 10.0f, 0.0f, 1.0f));
        place = vec_with_x(place, 0.0f);
        place = vec_with_z(place, 0.0f);
    }
    func_0013B4E0(who, place);
}
