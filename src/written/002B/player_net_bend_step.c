#include "common.h"
#include "float_minmax.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x364];
    s32 state;
    u8 unk368[0x1A8];
    s32 action;
    u8 unk514[0x10];
    f32 frame;
    u8 unk528[0x18];
    s32 unk540;
    u8 unk544[0x5FC];
    f32 lean;
} Player;
typedef struct {
    u8 unk0[0xC];
    f32 first, last;
    u8 unk14[0x14];
} Move;
/* The start of Globals in script_stack.h. The single bits, and that the block is aligned for a vector, follow from the 64-bit read
   with which the game tests two of them at once. */
typedef struct {
    u8 unk0[0x50];
    s128 random;
    u8 unk60[4];
    union {
        s32 all;
        struct {
            u32 bit0 : 1;
            u32 bit1 : 1;
            u32 bit2 : 1;
            u32 rest : 29;
        } bits;
    } unk64;
} Globals;

extern Globals D_003B20A0;
extern Move D_004D54D0[];
extern f32 D_005DFB60[];

static inline s32 move_of(s32 action) {
    if (action == 0x8C) {
        return 1;
    }
    if (action == 0x8D) {
        return 3;
    }
    if (action == 0x8F) {
        return 5;
    }
    if (action == 0x8E) {
        return 4;
    }
    if (action == 0x90) {
        return 6;
    }
    return -1;
}

/* Turns five angles up while the player is in the middle of certain actions and lets them fade out otherwise. */
void player_net_bend_step(Player *p, s32 clear) {
    s32 i, inside, from, to, move;
    f32 most, lean;

    if (clear) {
        for (i = 0; i < 5; i++) {
            D_005DFB60[i] = 0.0f;
        }
        return;
    }
    inside = 0;
    from = -1;
    to = -1;
    move = move_of(p->action);
    if (move >= 0) {
        from = D_004D54D0[move].first - 2.0f;
        to = D_004D54D0[move].last + 1.0f;
    } else if (p->action == 0x91 && p->unk540 > 0) {
        from = 0x12;
        to = 0x63;
    } else if (p->action == 0x96) {
        from = 0x15;
        to = 0x63;
    } else if (p->state == 0xC) {
        from = 0;
        to = 0x16;
    } else if (p->state == 0xB) {
        from = 0xA;
        to = 0x20;
    } else if (p->action == 0x95) {
        from = 0xF;
        to = 0x16;
    }
    if (from >= 0 && (f32)from < p->frame && p->frame < (f32)to) {
        inside = 1;
    }
    if (D_003B20A0.unk64.all != 0 && !(D_003B20A0.unk64.bits.bit2 && !D_003B20A0.unk64.bits.bit0)) {
        return;
    }
    if (inside) {
        most = 0.41887895f;
        if (p->action == 0x8C || p->action == 0x91 || p->action == 0x96 || p->state == 0xC || p->state == 0xB) {
            most = 0.1745329f;
        }
        D_005DFB60[4] = float_min(D_005DFB60[4] + 0.10471974f, most);
        D_005DFB60[3] = float_min(D_005DFB60[3] + 0.07853981f, 0.24434606f);
        D_005DFB60[2] = float_min(D_005DFB60[2] + 0.043633223f, 0.13962633f);
        D_005DFB60[1] = float_min(D_005DFB60[1] + 0.017453291f, 0.069813163f);
    } else {
        for (i = 0; i < 5; i++) {
            D_005DFB60[i] *= 0.3f;
        }
    }
    if (to >= 0 && p->frame < (f32)to + 5.0f) {
        lean = -1.4999999f;
        if (p->action == 0x8D || p->action == 0x8E) {
            lean = -1.6f;
        } else if (p->action == 0x8F || p->action == 0x90) {
            lean = -2.2f;
        }
        p->lean = p->lean * 0.7f + lean * 0.3f;
    } else {
        p->lean *= 0.3f;
    }
}
