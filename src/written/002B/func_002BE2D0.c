#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef union {
    s128 q;
    f32 f[4];
} Vec;
typedef struct {
    u8 unk0[0x364];
    s32 unk364;
    u8 unk368[0xA];
    s8 unk372;
    u8 unk373[0x19D];
    s32 action;
    u8 unk514[0x24];
    s8 unk538;
    u8 unk539[0x37];
    f32 unk570[4];
    u8 unk580[0x100];
    s128 unk680;
    u8 unk690[0x210];
    Vec place;
    u8 unk8B0[0x30];
    Vec dir;
    f32 speed[4];
    u8 unk900[0x2E0];
    s128 heading;
    u8 unkBF0[0x190];
    Vec target;
    s8 unkD90, unkD91, unkD92;
    f32 amount; /* the last value of D_00535944 that was followed */
    s32 unkD98, unkD9C, unkDA0;
    u8 unkDA4[4];
    s8 unkDA8;
    u8 unkDA9[0x23B];
    s32 unkFE4;
    u8 unkFE8[0xC];
    s32 unkFF4;
} Player;
typedef struct {
    s32 held, pressed;
} Buttons;

void func_00199648(s32, s32);
s32 func_001B79C0(s32);
s128 func_0026FAD0(void);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FC20(s32);
void func_002707B0(s32, Player *);
s32 func_00270BE0(s32, Player *);
void func_00271000(s32, s32, f32);
s32 func_002711C0(void);
s32 func_002711F0(void);
void func_002863F0(void);
void func_00286500(s128, s128, f32, f32);
void func_002890A0(s32, s128, s128);
s128 func_0028ED58(s32);
void func_0029B688(Player *, s128, f32);
s32 func_0029BBC8(Player *, s32);
void func_0029BC90(Player *, s32, f32, s32);
void func_0029BDD8(Player *, s32, s32, s32, f32);
s128 func_002AE690(Player *, s32);
s32 func_002AFAE8(Player *, s32);
void func_002BEBB8(Player *, s32);

extern s32 D_003B2104[];
extern Buttons D_003E01C0[];
extern s8 D_003E069A[];
extern s128 D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

/* Actions 0xA6, 0xA7 and 0xA8 follow each other, and so do 0xA9, 0xAA and 0xAB, which are used in the state `other`. */
void func_002BE2D0(Player *p) {
    s128 origin, dir;
    f32 amount = 0.0f;
    f32 height;
    s32 other = 0;
    s32 held;
    s32 aimed = func_002711C0();

    if ((u32)(p->action - 0xF) < 3 || p->action == 0xA9 || p->action == 0xAA || p->action == 0xAB) {
        other = 1;
    }
    if (p->unk372 == 0) {
        func_00199648(-1, 1);
    }
    if (D_00535944 > 0.0f && D_00535959 != 0) {
        p->unkD92 = 1;
    } else if (D_00535944 == 0.0f) {
        p->unkD92 = 0;
    }
    if (p->unkD92 != 0) {
        amount = D_00535944;
    }
    if (p->unk364 == 9) {
        return;
    }
    if (p->unk364 == 0x11 || p->unk364 == 0x12) {
        if (func_002711C0() != 0) {
            func_002707B0(0, p);
        }
        if (func_002711F0() != 0) {
            func_00270BE0(0, p);
        }
        return;
    }
    if (!(D_003E01C0->held & 2) || p->action == 0xA7 || p->action == 0xAA) {
        if (D_003E01C0->pressed & 4) {
            func_002BEBB8(p, -1);
            if (p->unkDA8 == 2) {
                func_002863F0();
            }
        }
    }
    p->unkD91 = 0;
    p->target.q = 0;
    p->unkD90 = 0;
    origin = p->unk680;
    dir = p->dir.q;
    if (aimed != 0) {
        s128 up;

        dir = func_0026FC20(-1);
        height = 3.9999998f;
        up = 0;
        if (other == 0) {
            height = 12.9999991f;
        }
        origin = vec_add_xyz(vec_add_xyz(p->place.q, vec_with_y(up, height)), vec_scale(dir, 2.9999998f));
        p->target.q = vec_add_xyz(origin, vec_scale(dir, 100.0f));
        if (amount != 0.0f) {
            p->unkD90 = 1;
        }
    }
    if (amount != 0.0f && p->action != 0xA6 && p->action != 0xA9 && p->action != 0xA7 && p->action != 0xAA &&
        p->action != 0xA8 && p->action != 0xAB) {
        func_0029BDD8(p, other ? 0xA9 : 0xA6, 1, 2, 2.0f);
        func_0029BBC8(p, 0x1F);
        p->amount = 0.0f;
        if (aimed == 0) {
            p->heading = vec_normalize(vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        }
        p->unkD98 = 0;
        func_002863F0();
        func_001B79C0(0x830);
    }
    if (p->action == 0xA6 || p->action == 0xA7 || p->action == 0xA9 || p->action == 0xAA) {
        p->speed[0] *= 0.94f;
        p->speed[2] *= 0.94f;
        held = D_003E01C0->held & 2;
        p->unk570[0] *= 0.8f;
        p->unk570[2] *= 0.8f;
        if (aimed == 0 && amount == p->amount) {
            p->heading = vec_normalize(vec_mul(D_004D5320[0], vec_set(-1.0f, 1.0f, -1.0f, 1.0f)));
        }
        if (++p->unkD98 >= 13) {
            if (p->action == 0xA6 || (!held && p->action == 0xAA)) {
                func_0029BC90(p, 0xA7, 1.0f, 0);
            } else if (p->action == 0xA9 || (held && p->action == 0xA7)) {
                func_0029BC90(p, 0xAA, 1.0f, 0);
            }
        }
        if (p->amount < amount) {
            p->amount = amount;
            p->unkD9C = 0;
        } else if (amount < p->amount) {
            p->unkD9C++;
        }
        if (p->unkDA8 == 2 && D_003E069A[0] > 0) {
            func_00286500(func_0026FAD0(), dir, 0.13962633f, 250.0f);
        }
        if (amount == 0.0f) {
            if ((p->unkD9C >= 7 && (p->action == 0xA7 || p->action == 0xAA)) || p->action == 0xA6 || p->action == 0xA9) {
                if (p->action == 0xA9 || p->action == 0xAA) {
                    func_002AFAE8(p, 0);
                } else {
                    func_002AE690(p, 5);
                }
            } else {
                if (p->action == 0xAA) {
                    func_0029BDD8(p, 0xAB, 1, 0, 1.0f);
                } else {
                    func_0029BDD8(p, 0xA8, 1, 0, 1.0f);
                }
                func_0029BBC8(p, 0x20);
                p->unkDA0 = 0;
            }
        }
        if (aimed == 0) {
            func_0029B688(p, p->heading, 0.05235987f);
        }
    } else {
        p->unkD98 = 0;
        if (p->action != 0xA8 && p->action != 0xAB && vec_is_zero(func_0028ED58(2))) {
            func_002863F0();
        }
    }
    if (p->action == 0xA8 || p->action == 0xAB) {
        p->speed[0] *= 0.94f;
        p->speed[2] *= 0.94f;
        if (++p->unkDA0 == 4) {
            func_002890A0(p->unkDA8, origin, dir);
            func_001B79C0(0x831);
        }
        if (p->unk538 != 0) {
            if (p->action == 0xAB) {
                func_002AFAE8(p, 4);
            } else {
                func_002AE690(p, 4);
            }
        }
    }
    if (p->action >= 0xA6 && p->action <= 0xAB) {
        p->unkFE4 = 0;
        if (aimed == 0) {
            p->target.f[0] = p->place.f[0] + p->dir.f[0] * 100.0f;
            p->target.f[1] = p->place.f[1] + (other ? 1.9999999f : 10.0f);
            p->target.f[2] = p->place.f[2] + p->dir.f[2] * 100.0f;
            p->target.f[3] = 1.0f;
        }
    }
    if (aimed != 0) {
        s128 to = func_0026FB60(-1);

        func_0029B688(p, vec_normalize(vec_with_y(vec_sub(to, func_0026FB20(-1)), 0.0f)), 0.3490658f);
    }
    if (D_003B2104[0] != 0) {
        return;
    }
    if ((func_002711C0() == 0 && (D_003E01C0->pressed & 0x100) && amount == 0.0f) || p->unkD92 != 0) {
        if (func_002711C0() == 0) {
            func_002707B0(1, p);
            func_00271000(0, 0, 0.0f);
            p->unkFF4 = 0;
        }
    }
}
