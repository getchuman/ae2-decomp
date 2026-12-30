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
    u8 pad10[0x8];
    f32 unk18;        /* 0x018 */
    f32 unk1C;        /* 0x01C */
    u8 pad20[0x48];
    s32 unk68;        /* 0x068 */
    f32 unk6C;        /* 0x06C */
    f32 unk70;        /* 0x070 */
    f32 unk74;        /* 0x074 */
    f32 unk78;        /* 0x078 */
    f32 unk7C;        /* 0x07C */
    f32 unk80;        /* 0x080 */
    f32 unk84;        /* 0x084 */
    u8 pad88[0xE4];
    f32 unk16C;       /* 0x16C */
    f32 unk170;       /* 0x170 */
    u8 pad174[0x8C];
    s128 unk200;      /* 0x200 */
    u8 pad210[0x100];
    s128 unk310;      /* 0x310 */
    s128 unk320;      /* 0x320 */
    s128 unk330;      /* 0x330 */
    s128 unk340;      /* 0x340 */
    u8 pad350[0x10];
    s128 unk360;      /* 0x360 */
    s128 unk370;      /* 0x370 */
    u8 pad380[0x260];
    s32 unk5E0;       /* 0x5E0 */
    u8 pad5E4[0xC];
    s32 unk5F0;       /* 0x5F0 */
    u8 pad5F4[0x14];
    s32 unk608;       /* 0x608 */
    s32 unk60C;       /* 0x60C */
    u8 pad610[0x14];
    s32 unk624;       /* 0x624 */
    u8 pad628[0x30];
    s32 unk658;       /* 0x658 */
    u8 pad65C[0x20];
    s32 unk67C;       /* 0x67C */
    s32 unk680;       /* 0x680 */
    u8 pad684[0xB8];
    f32 height;       /* 0x73C */
    u8 pad740[0x40];
    s32 unk780;       /* 0x780 */
    u8 pad784[0xAC];
    s128 turn;        /* 0x830 */
} Work;

extern s128 D_004F27A0;
extern s128 D_004F27B0;
extern s128 D_004F27C0;
extern s128 D_004F27D0;
extern s128 D_004F27E0;
extern s128 D_004F27F0;
extern s128 D_004F2800;
extern s128 D_004F2810;
extern s128 D_004F2820;
extern s128 D_004F2830;
extern s128 D_004F2840;
extern s128 D_004F2850;
extern s128 D_004F2860;
extern s128 D_004F2870;
extern s128 D_004F2880;

void func_00137938(s32);
void func_00137998(s32);
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00137E70(s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138500(s32, s128);
f32 func_00138518(s32);
f32 func_00138580(s32);
s32 func_001385D0(s32, f32);
s128 func_00138B18(s32, s128);
s32 func_00139518(s32, f32);
void func_00139548(s32, f32);
void func_00139768(s32);
void func_00139798(s32);
void func_001398A8(s32, s128, f32, s32);
void func_001399C8(s32, f32, f32);
void func_00139A10(s32, f32, f32);
s32 func_00139A98(s32);
s32 func_00139AB0(s32);
void func_00139AE0(s32);
void func_0013B030(s32, s128);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
s32 func_0013E230(s32);
void func_00161238(s32);
void func_00161808(s32);
s128 func_00161CE0(s32, f32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C520(s128);
void func_0017C798(s32, s128, s32);
void func_0017CA68(s32, s32);
s128 func_0017CA78(s128, f32);
s128 func_0017CAC8(s128, f32);
void func_0017FA80(s128, s128, s128, s128, s128, s128);
void func_00192E70(s32);
s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_00281290(s128, s128);
s32 func_002C3218(void);
void func_002C3A20(s32);


/* v with another x. vec_with_x in mmi.h with one difference: the result gets the register of v, as in vec_with_word_x. */
static inline s128 vec_with_x_own(s128 v, f32 x) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    low = prot3w(low);
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(low), "r"(high));
    return v;
}

void func_0015E398(s32 self, Work *work) {
    s32 who = work->who;
    s128 at;

    if (func_0013D1E0(who)) {
        if (work->step == 6) {
            func_0017CA68((s32) &work->state, 9);
            return;
        }
        if (work->step < 6) {
            func_00137D80(who);
            func_0017CA68((s32) &work->state, 1);
            return;
        }
    }
    switch (work->step) {
    case 0:
        if (work->count++ >= work->unk68) {
            work->step++;
        }
        break;
    case 1:
        func_00139768(who);
        func_00137CD0(who, work->unk310, 1);
        func_00281290(D_004F27A0, func_00138B18(who, D_004F27B0));
        func_00137AE0(who, work->unk5E0);
        work->step++;
        break;
    case 2:
        func_00139768(who);
        if (func_00137DE8(who) == 0) {
            work->step++;
        }
        break;
    case 3:
        if (func_0013E230((s32) &work->unk780) == 0 || !(work->unk6C < func_00138518(who))) {
            work->step++;
        } else {
            if (func_00137DE8(who) == 0) {
                func_00137CD0(who, work->unk200, 1);
            }
            func_00139768(who);
            func_00139518(who, work->unk1C);
        }
        break;
    case 4:
        func_00137CD0(who, work->unk320, 1);
        func_00139768(who);
        func_00137AE0(who, work->unk5F0);
        work->step++;
        break;
    case 5:
        if (func_00137DE8(who) == 0) {
            if (func_00138518(who) <= work->unk6C && float_abs(func_00138580(who)) <= work->unk70 && func_002C3218() != 40) {
                func_00137CD0(who, work->unk330, 1);
                func_00139768(who);
                work->turn = vec_with_z((s128) 0, 1.0f);
                work->height = 0.0f;
                func_002C3A20(1);
                func_001B79C0(0x1813);
                func_0013B4C0(who, 2);
                func_0013B5F0(who, work->unk170);
                func_0013B4F8(who, func_00138468(who), work->unk16C);
                work->step = 7;
            } else {
                func_00137CD0(who, work->unk370, 1);
                func_00137AE0(who, work->unk60C);
                func_00137938(who);
                work->step = 6;
            }
        }
        break;
    case 6:
        if (func_00137DE8(who) == 0) {
            func_00137998(who);
            work->step = 12;
        }
        break;
    case 7:
        if (func_00137E30(who, 0xAF)) {
            func_00139A10(who, work->unk74, work->unk78);
            func_0013B5F0(who, 100.0f);
            func_00281290(D_004F27C0, func_001383B8(who));
            func_0013D420(who, D_004F27D0, D_004F27E0, D_004F27F0);
            func_001B79C0(work->unk67C);
            func_00137AE0(who, work->unk658);
            func_00192E70(0x32);
            if (func_00138500(who, (s128) 0) > 50.0f) {
                at = vec_scale(func_0017C3B0((s128) 0, func_001383B8(who)), 50.0f);
                func_001398A8(who, at, 0.5f, 0);
            }
            work->step++;
        }
        break;
    case 8:
        work->height = *(f32 *) (who + 0x3FC);
        if (func_00139A98(who)) {
            func_00139AE0(who);
            func_00137CD0(who, work->unk340, 1);
            func_00137DC8(who, 0x14);
            func_001B79C0(work->unk680);
            work->step++;
        }
        break;
    case 9:
        work->turn = func_0017CA78(work->turn, 0.39269901f);
        if (func_00137E30(who, 0x14)) {
            work->height = 0.0f;
            func_0013D548(who, D_004F2800);
            func_0013D420(who, D_004F2810, D_004F2820, D_004F2830);
            func_00137AE0(who, work->unk624);
            func_00192E70(0x64);
            work->step++;
        }
        break;
    case 10:
        if (func_00137E70(who) < 100) {
            work->turn = func_0017CA78(work->turn, 0.39269901f);
        } else {
            work->turn = vec_with_y((s128) 0, -1.0f);
        }
        if (func_001385D0(who, work->height)) {
            func_00139798(who);
            func_001399C8(who, work->unk84, work->unk7C);
            func_00272058(4.0f, 12.0f, 0.0f, 0x1E);
            func_00161808(0);
            func_0013D548(who, D_004F2840);
            func_00281290(D_004F2850, func_001383B8(who));
            func_00137CD0(who, work->unk360, 1);
            func_00137AE0(who, work->unk608);
            func_0013B030(who, func_00138468(who));
            func_002C3A20(0);
            func_00192E70(0);
            work->step++;
        } else {
            work->height += work->unk80;
        }
        break;
    case 11:
        func_00139548(who, work->unk18);
        if (func_00139AB0(who) == 0) {
            func_00161238((s32) work);
            work->step++;
        }
        break;
    case 12:
        if (func_00137DE8(who) == 0) {
            func_0017CA68((s32) &work->state, 1);
        }
        break;
    }
    if (work->step >= 7 && work->step < 11) {
        s128 back;
        s128 way;
        f32 angle;

        at = func_00161CE0((s32) work, work->height);
        back = vec_scale(func_00138468(who), -1.0f);
        angle = -func_0017C520(func_00138468(who));

        way = func_0017CAC8(vec_normalize(vec_sub(at, func_00138B18(who, D_004F2860))), angle);
        way = vec_with_x_own(way, 0.0f);
        way = vec_with_y(way, -low_float(prot3w(way)));
        func_0017C798((s32) &D_004F2870, way, 0);
        func_0017FA80(at, vec_only_y(10.0f), back, way, vec_with_z((s128) 0, 1.0f), D_004F2880);
        func_002C3A20(1);
        at = vec_add(func_001383B8(who), vec_set(0.0f, 10.0f, 0.0f, 1.0f));
        func_0013B4E0(who, at);
    }
}
