#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x000 */ s128 sounds[2][2];
    /* 0x040 */ s128 parts[9];
    /* 0x0D0 */ u8 padD0[0x14];
    /* 0x0E4 */ s32 id;
    /* 0x0E8 */ u8 padE8[0x38];
    /* 0x120 */ f32 unk120;
    /* 0x124 */ u8 pad124[0xC];
} Row; /* size 0x130 */

typedef struct {
    /* 0x00 */ s64 pad0[2];
    /* 0x10 */ f32 x;
    /* 0x14 */ f32 y;
    /* 0x18 */ s32 used;
    /* 0x1C */ u8 pad1C[0x4];
} Mark; /* size 0x20 */

typedef struct {
    s32 id;
    f32 value;
} Owned;

/* One player's half of the screen. */
typedef struct {
    /* 0x000 */ s32 lists[2][0xDC];
    /* 0x6E0 */ s32 kind;
    /* 0x6E4 */ s32 lastKind;
    /* 0x6E8 */ s32 top;
    /* 0x6EC */ s32 step;
    /* 0x6F0 */ Handle texts[8];
    /* 0x770 */ s32 from;
    /* 0x774 */ s32 to;
    /* 0x778 */ f32 unk778[2];
    /* 0x780 */ f32 unk780;
    /* 0x784 */ u8 pad784[0xC];
    /* 0x790 */ Mark marks[15];
    /* 0x970 */ s32 moves[3];
    /* 0x97C */ s32 unk97C;
    /* 0x980 */ s32 sprites[2];
    /* 0x988 */ s32 change;
    /* 0x98C */ u8 pad98C[0x4];
    /* 0x990 */ Row rows[2];
    /* 0xBF0 */ s32 unkBF0;
    /* 0xBF4 */ s32 lastTop;
    /* 0xBF8 */ Owned owned[5];
    /* 0xC20 */ s32 seconds;
    /* 0xC24 */ f32 unkC24;
    /* 0xC28 */ u8 padC28[0x8];
} Side; /* size 0xC30 */

typedef struct {
    /* 0x0000 */ Handle title;
    /* 0x0010 */ u8 pad10[0x80];
    /* 0x0090 */ Handle unk90;
    /* 0x00A0 */ u8 padA0[0x110];
    /* 0x01B0 */ s32 unk1B0;
    /* 0x01B4 */ s32 state;
    /* 0x01B8 */ s32 unk1B8;
    /* 0x01BC */ u8 pad1BC[0x10];
    /* 0x01CC */ s32 sound;
    /* 0x01D0 */ u8 pad1D0[0x4];
    /* 0x01D4 */ f32 scroll;
    /* 0x01D8 */ u8 pad1D8[0x2C];
    /* 0x0204 */ s32 unk204;
    /* 0x0208 */ u8 pad208[0x8];
    /* 0x0210 */ Side sides[2];
    /* 0x1A70 */ u8 pad1A70[0x1A0];
    /* 0x1C10 */ s32 paused;
} Screen;

/* The two controllers. */
typedef struct {
    /* 0x00 */ s32 held;
    /* 0x04 */ s32 pressed;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x29];
    /* 0x35 */ s8 active;
    /* 0x36 */ u8 pad36[0x5A];
} Pad; /* size 0x90 */
s128 func_001B79C0(s32);
s128 func_003349C8(s32);
s32 func_00335970(s128, s128, Mark *, s32, s32, f32, f32);
void func_00335D90(s32, s128, f32);
s32 func_00335E08(s32);
extern Pad D_003E01C0[];

/* vec_with_x and vec_with_y with the upper half taken from one operand, the second form of these helpers (see func_00167808). */
static inline s128 with_x(s128 v, f32 x) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    low = prot3w(low);
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

static inline s128 with_y(s128 v, f32 y) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

/* Moves the cursor of one player, or scrolls the list of owned items; 1 if the cursor moved. */
s32 func_002F1208(Screen *self, s32 player) {
    Side *side;
    s32 moved = 0;
    s128 stick;
    s32 old;
    s32 now;
    s32 held;
    s32 buttons;

    if (0.0005f < self->scroll) {
        return 0;
    }
    side = &self->sides[player];
    buttons = D_003E01C0[player].unk8;
    stick = 0;
    if (buttons & 0xF0) {
        if (buttons & 0x10) {
            stick = vec_add(stick, with_y(stick, -1.0f));
        }
        if (buttons & 0x40) {
            stick = vec_add(stick, with_y(stick, 1.0f));
        }
        if (buttons & 0x80) {
            stick = vec_add(stick, with_x(stick, -1.0f));
        }
        if (buttons & 0x20) {
            stick = vec_add(stick, with_x(stick, 1.0f));
        }
    }
    if (D_003E01C0[player].active) {
        stick = func_003349C8(player);
    }
    if (side->kind == 2) {
        Pad *pad = &D_003E01C0[player];
        s32 top = side->top;
        if (pad->unk8 & 0x200) {
            if (side->to >= 5) {
                side->top += side->lastTop / 3;
                side->change = 1;
                if (side->top > side->lastTop) {
                    side->top = side->lastTop;
                }
            }
        } else if (pad->unk8 & 0x100) {
            if (side->to >= 5) {
                side->top -= side->lastTop / 3;
                side->change = 1;
                if (side->top < 0) {
                    side->top = 0;
                }
            }
        } else if (pad->unk8 & 0x800) {
            if (side->to >= 5) {
                side->top += 2;
                side->change = 1;
                if (side->top > side->lastTop) {
                    side->top = side->lastTop;
                }
            }
        } else if (pad->unk8 & 0x400) {
            if (side->to >= 5) {
                side->top -= 2;
                side->change = 1;
                if (side->top < 0) {
                    side->top = 0;
                }
            }
        }
        if (top != side->top) {
            func_001B79C0(0x16);
        }
    }
    if (vec_is_nonzero(stick)) {
        held = 0;
        switch (side->kind) {
        case 0:
            old = side->from;
            side->from = func_00335970(vec_set(side->marks[old].x, side->marks[old].y, 0.0f, 1.0f), stick, side->marks, old, 5, 60.0f * 0.017453291f, 0.5f);
            if (side->from != old) {
                moved = 1;
                func_001B79C0(0x16);
                side->change = moved;
            }
            side->to = side->from;
            func_00335D90(side->moves[0], vec_set(side->marks[side->from].x, side->marks[side->from].y, 0.0f, 1.0f), 0.8f);
            break;
        case 1:
            old = side->to;
            side->to = func_00335970(vec_set(side->marks[old].x, side->marks[old].y, 0.0f, 1.0f), stick, side->marks, old, 15, 60.0f * 0.017453291f, 1.0f);
            if (side->to != old) {
                moved = 1;
                func_001B79C0(0x16);
                side->change = moved;
            }
            now = side->to;
            if (now >= 5) {
                side->kind = 2;
            }
            func_00335D90(side->moves[0], vec_set(side->marks[now].x, side->marks[now].y, 0.0f, 1.0f), 0.8f);
            break;
        case 2:
            old = side->to;
            side->to = func_00335970(vec_set(side->marks[old].x, side->marks[old].y, 0.0f, 1.0f), stick, side->marks, old, 15, 60.0f * 0.017453291f, 1.0f);
            if (side->to != old) {
                moved = 1;
                func_001B79C0(0x16);
                side->change = moved;
            }
            now = side->to;
            if (now < 5) {
                if (side->top == 0) {
                    side->kind = 1;
                } else {
                    side->change = 1;
                    side->to = old;
                    now = old;
                    side->top = side->top - 1 < 0 ? 0 : side->top - 1;
                }
            }
            if (now == 10 && low_float(stick) == -1.0f) {
                held = 1;
            }
            if (now == 14 && low_float(stick) == 1.0f) {
                held = 1;
            }
            if (now >= 10 && !held && old == now) {
                side->top++;
                if (side->top > side->lastTop) {
                    side->top = side->lastTop;
                } else {
                    moved = 1;
                    func_001B79C0(0x16);
                    side->to = now;
                    side->change = moved;
                }
            }
            func_00335D90(side->moves[0], vec_set(side->marks[now].x, side->marks[now].y, 0.0f, 1.0f), 0.8f);
            break;
        }
    }
    func_00335E08(side->moves[0]);
    return moved;
}
