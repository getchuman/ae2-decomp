#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 who;          /* 0x000 */
    s32 state;        /* 0x004 */
    s32 step;         /* 0x008 */
    s32 count;        /* 0x00C */
    f32 unk10;        /* 0x010 */
    f32 unk14;        /* 0x014 */
    u8 pad18[0x14];
    f32 unk2C;        /* 0x02C */
    f32 unk30;        /* 0x030 */
    f32 unk34;        /* 0x034 */
    f32 unk38;        /* 0x038 */
    u8 pad3C[0xC];
    f32 unk48;        /* 0x048 */
    s32 unk4C;        /* 0x04C */
    u8 pad50[0xC0];
    s128 unk110;      /* 0x110 */
    s128 unk120;      /* 0x120 */
    u8 pad130[0x10];
    s128 unk140;      /* 0x140 */
    u8 pad150[0x60];
    s128 unk1B0;      /* 0x1B0 */
    s128 unk1C0;      /* 0x1C0 */
    s128 unk1D0;      /* 0x1D0 */
    u8 pad1E0[0x60];
    s128 unk240;      /* 0x240 */
    s128 unk250;      /* 0x250 */
    s128 unk260;      /* 0x260 */
    u8 pad270[0x60];
    s32 sounds[46];   /* 0x2D0 */
    u8 pad388[0x28];
    s128 goal;        /* 0x3B0 */
    u8 pad3C0[0x14];
    s32 unk3D4;       /* 0x3D4 */
    u8 pad3D8[0x8];
    s128 unk3E0;      /* 0x3E0 */
    u8 pad3F0[0x38];
    s32 unk428;       /* 0x428 */
    u8 pad42C[0x6C];
    f32 speed;        /* 0x498 */
    u8 pad49C[0x4];
    s32 unk4A0;       /* 0x4A0 */
    u8 pad4A4[0x14];
    s32 unk4B8;       /* 0x4B8 */
    u8 pad4BC[0x8];
    s32 unk4C4;       /* 0x4C4 */
} Work;

extern s128 D_004EDF60;
extern s128 D_004EDF70;
extern s128 D_004EDF80;
extern s128 D_004EDF90;
extern VecUnion D_004EDFA0;
extern s128 D_004EDFB0;
extern s128 D_004EDFC0;
extern s128 D_004EDFD0;
extern s128 D_004EDFE0;
extern s128 D_004EDFF0;
extern s128 D_004EE000;
extern s128 D_004EE010;
extern s128 D_004EE020;
extern s128 D_004EE030;
extern s128 D_004EE040;
extern s128 D_004EE050;
extern s128 D_004EE060;
extern s128 D_004EE070;
extern s128 D_004EE080;

void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 func_00137EC0(s32);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_player_angle(s32);
s128 name_table_value(s32, s128);
s32 func_00139518(s32, f32);
void func_00139548(s32, f32);
void boss_turn(s32, f32);
void boss_turn_to_player(s32);
s32 boss_turn_toward(s32, s128, f32);
void func_001398F8(s32, s128, s32, s32, s32, f32, f32);
void func_00139980(s32);
s32 func_00139998(s32);
s32 func_00139AB0(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D2C0(s32);
void func_0013D2C8(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_0013D688(s32, s128, s128);
s32 func_001429B0(s32);
s32 func_00142A70(s128);
s128 func_00142B30(s32);
s32 func_00142BB0(s32, s128, s32, s32, s32);
void func_00142E10(s32, s128, s32, f32);
void func_00142E88(s32);
s32 func_00142EB8(s32);
s32 func_00143098(s32);
s32 func_00143570(s32, s32);
s32 func_001435E0(s32, s32);
s32 func_00143990(u32);
void func_00143C18(s32);
s32 func_001440A8(s32, s32, s32);
s32 func_00144358(s32);
s8 func_00144560(s32, f32);
s128 direction_between(s128, s128);
f32 direction_to_yaw(s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 vec_turn_y(s128, f32);
s32 sound_play(s32);
s32 effect_make(s128, s128);
s32 player_state(void);
s32 player_health(void);


/* Matching device: vec_with_y, whose upper half and result stay in the register of v. */
static inline s128 vec_with_y_in_place(s128 v, f32 y) {
    s128 low = pextlw(y, v);

    __asm__("pcpyud %0,%0,%0" : "+r"(v));
    __asm__("pcpyld %0,%0,%1" : "+r"(v) : "r"(low));
    return v;
}

void func_00141C90(s32 self, Work *work) {
    s32 who = work->who;
    s32 seen = 0;
    s32 blocked;

    if (func_0013D1E0(who)) {
        if (work->unk4C4 != 0) {
            work->step = 14;
        } else {
            func_0017CA68((s32) &work->state, 8);
            func_0013B4C0(who, 4);
            func_0013B5E8(who, work->unk10);
            func_0013B5F0(who, work->unk14);
            return;
        }
    }
    if (work->unk4B8 != 0) {
        func_0017CA68((s32) &work->state, 5);
        return;
    }
    if (work->step < 14 && func_00139AB0(who) == 0 && func_00144358((s32) work)) {
        func_00144560((s32) work, work->unk30);
    }
    if (player_state() != 28 && work->step < 14) {
        seen = func_0013A7F0(who, boss_place(who), work->unk34) != 0;
    }
    vec_turn_y(vec_set(0.0f, 1.0f, 0.5f, 0.0f), direction_to_yaw(boss_direction(who)));
    func_0013D688(who, D_004EDF60, direction_between(name_table_value(who, D_004EDF70), name_table_value(who, D_004EDF80)));
    switch (work->step) {
    case 0:
        func_00137CF8(who, work->unk110, 1, 10);
        work->goal = vec_with_y(player_place(), 100.0f);
        effect_make(D_004EDF90, name_table_value(who, D_004EDFA0.v));
        work->unk4C4 = 1;
        sound_play(work->sounds[33]);
        work->step++;
        break;
    case 1:
        if (boss_motion_passed(who, 60)) {
            boss_sound_play(who, work->sounds[23]);
        }
        if (boss_turn_toward(who, work->goal, work->unk2C) && boss_motion(who) == 0) {
            func_0013D420(who, D_004EDFB0, D_004EDFC0, D_004EDFD0);
            func_0013D420(who, D_004EDFE0, D_004EDFF0, D_004EE000);
            work->step++;
        }
        break;
    case 2:
        if (boss_motion(who) == 0) {
            boss_set_motion(who, work->unk120, -1);
        }
        work->goal = vec_with_y(player_place(), 100.0f);
        work->unk4A0 = 0;
        func_00142E10((s32) work, work->goal, -1, work->unk30);
        func_00137B50(who, work->sounds[34], (s128) 0, 50.0f);
        work->step++;
        break;
    case 3:
        work->unk3E0 = vec_with_y_in_place(player_place(), 100.0f);
        if (work->unk428 != 0) {
            func_00142E88((s32) work);
            work->step++;
        } else {
            func_00142BB0((s32) work, work->unk3E0, 0, (s32) &blocked, 1);
            if (blocked) {
                work->step = 9;
            } else if (func_00142EB8((s32) work) == 0) {
                work->goal = vec_with_y(player_place(), 100.0f);
                func_00142E10((s32) work, work->goal, func_00143990((s32) work), work->unk30);
            }
        }
        break;
    case 4:
        work->unk3D4 = -1;
        func_00142BB0((s32) work, vec_with_y(player_place(), 100.0f), 0, (s32) &blocked, 1);
        if (blocked) {
            work->step = 9;
        } else if (func_001435E0((s32) work, func_00142A70(boss_place(who)))) {
            work->step = 12;
        } else {
            if (work->unk428 == 0) {
                if (float_abs(boss_player_angle(who)) >= 120.0f) {
                    work->step++;
                } else {
                    work->step = 2;
                }
            } else if (seen) {
                work->unk4A0 = 1;
                boss_sound_play(who, work->sounds[14]);
                sound_play(work->sounds[35]);
                work->step++;
            }
            work->goal = vec_with_y(player_place(), 100.0f);
            if (func_00143098((s32) work) == 0) {
                boss_turn_toward(who, work->goal, work->unk38);
            }
            func_00139518(who, work->unk30);
        }
        break;
    case 5:
        boss_set_motion(who, work->unk140, 1);
        func_00143C18((s32) work);
        work->step++;
        boss_sound_play(who, work->sounds[random_below(2) ? 3 : random_below(2) ? 2 : 13]);
        boss_sound_stop(who);
        sound_play(work->sounds[32]);
        break;
    case 6:
        if (func_001435E0((s32) work, func_00142A70(boss_place(who)))) {
            work->step = 12;
        } else if (boss_motion(who) == 0) {
            boss_turn(who, 180.0f);
            boss_set_motion(who, work->unk120, -1);
            if (work->unk4A0 != 0) {
                work->step = 7;
            } else {
                boss_sound_play(who, work->sounds[random_below(2) ? 25 : 0]);
                work->step = 2;
            }
        }
        break;
    case 7:
        boss_turn_to_player(who);
        if (random_below(100) < 50) {
            func_00137CF8(who, work->unk1B0, 1, 10);
            boss_sound_play(who, work->sounds[20]);
        } else {
            func_00137CF8(who, work->unk1C0, 1, 10);
            boss_sound_play(who, work->sounds[11]);
        }
        boss_effect_stop(who, D_004EE010);
        work->step++;
        break;
    case 8:
        if (func_001435E0((s32) work, func_00142A70(boss_place(who)))) {
            work->step = 12;
        } else if (boss_motion(who) == 0) {
            if (player_health() <= 0) {
                func_0017CA68((s32) &work->state, 5);
            } else {
                work->step = 2;
                boss_sound_play(who, work->sounds[random_below(2) ? 2 : 15]);
            }
        }
        break;
    case 9:
        boss_set_motion(who, work->unk140, 1);
        func_00139980(who);
        func_00143C18((s32) work);
        boss_sound_stop(who);
        sound_play(work->sounds[32]);
        work->step++;
        break;
    case 10:
        if (boss_motion_passed(who, 20)) {
            func_00137CF8(who, work->unk240, 1, 10);
            boss_sound_play(who, work->sounds[8]);
            func_00139980(who);
            func_0013D2C0(who);
            boss_effect_stop(who, D_004EE020);
            boss_effect_stop(who, D_004EE030);
            work->unk4C4 = 0;
            work->step++;
        }
        break;
    case 11:
        if (boss_motion(who) == 0) {
            func_00137CF8(who, work->unk1D0, -1, 10);
        }
        if (boss_motion_passed(who, 22)) {
            sound_play(work->sounds[45]);
        }
        boss_turn_toward(who, player_place(), 4.0f);
        work->unk3D4 = -1;
        func_00142BB0((s32) work, vec_with_y(player_place(), 100.0f), 0, (s32) &blocked, 1);
        if (!blocked) {
            func_00137D80(who);
            work->step = 0;
        }
        break;
    case 12:
        boss_set_motion(who, work->unk120, -1);
        func_001440A8((s32) work, 1, func_00143990((s32) work));
        work->unk3D4 = -1;
        func_001398F8(who, func_00142B30(func_00142BB0((s32) work, work->goal, 0, 0, 1)), 1, 1, 1, work->unk30, 0.0f);
        work->step++;
        break;
    case 13:
        if ((func_001429B0((s32) work) & 1) == 0 && work->unk428 != 0) {
            func_00142E88((s32) work);
            work->step = 4;
        }
        if (func_00139998(who) == 0) {
            work->step = 9;
        }
        break;
    case 14:
        boss_turn_to_player(who);
        boss_set_motion(who, work->unk250, 1);
        work->speed = work->unk48 / func_00137EC0(who);
        effect_make(D_004EE040, boss_place(who));
        func_0013D2C0(who);
        boss_effect_stop(who, D_004EE050);
        boss_effect_stop(who, D_004EE060);
        effect_make(D_004EE070, name_table_value(who, D_004EE080));
        work->unk4C4 = 0;
        boss_lamp_on(who);
        boss_sound_play(who, work->sounds[random_below(2) ? 5 : random_below(2) ? 4 : 19]);
        sound_play(work->sounds[36]);
        work->step++;
        break;
    case 15:
        if (func_00143570((s32) work, func_00142A70(boss_place(who)))) {
            func_0017CA68((s32) &work->state, 7);
        } else {
            func_00139548(who, work->speed);
            if (boss_motion(who) == 0) {
                boss_set_motion(who, work->unk260, -1);
                func_00137B50(who, work->sounds[37], (s128) 0, 100.0f);
                work->count = work->unk4C;
                work->step++;
                boss_sound_play(who, work->sounds[12]);
            }
        }
        break;
    case 16:
        if (func_00143570((s32) work, func_00142A70(boss_place(who)))) {
            func_0017CA68((s32) &work->state, 7);
        } else if (work->count-- <= 0) {
            func_0013D2C8(who);
            boss_lamp_off(who);
            work->step = 0;
            boss_sound_play(who, work->sounds[27]);
            boss_sound_stop(who);
        }
        break;
    }
}
