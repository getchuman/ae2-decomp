#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "stage_entry.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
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
    /* 0x990 */ StageEntry chosen[2];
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

s32 func_002F1208(Screen *, s32);
s32 func_002F1880(Screen *, s32);
s32 func_002F1F70(Screen *, s32);
Handle mes_make(s128, s128, s128);
void mes_read_dvt(Handle, s128);
void func_00238B08(Handle, s32);
s128 window_close(Handle);
Handle query_make(s128);
void query_send_set_quick_close(Handle);
void query_send_set_rect(Handle, s128);
void query_send_set_pad(Handle, s32);
void query_send_set_margin(Handle, s128);
s32 func_002491A0(Handle);
void func_002499A8(Handle, s128);
s32 window_exists(Handle);
int sprintf(char *, const char *, ...);
void func_0019A758(char *, s32, f32, f32, f32, f32, f32, s128, s32);
void func_00335D40(s32, s128, s128, f32);
s32 func_00335E08(s32);
s128 func_00335F80(s32);
void func_00335BF0(s32, s128);
void func_003332F0(f32, f32, s32, s32);
s32 func_00333520(s32, s32);
void func_001945A0(s128);
extern s128 D_004D6830[];
extern char D_00521C70[];
extern char D_00521C80[];
extern s128 D_00521C90;
extern s128 D_00521CA0;
extern s128 D_00521CB0;
extern s128 D_00521CC0;

/* int_max with the 128-bit value as the first output: it gets the second free register here, the result the first. */
static inline s32 int_max_wide(s32 a, s32 b) {
    s32 r;
    s128 wide;

    __asm__ volatile("pmaxw %0,%2,%3\n\tsll %1,%0,0" : "=&r"(wide), "=&r"(r) : "r"(a), "r"(b));
    return r;
}

/* One step for each player: choosing, the question before a change or the end, and the exchange itself. 1 when everybody has finished. */
s32 func_002F07B0(Screen *self) {
    s32 n = D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3 ? 1 : 2;
    /* The place in texts for each player. matching device: a structure of its own for each table; as plain arrays, which share one type, the
       copies of the tables come in another order. */
    struct { s32 of[2]; } choice = {{0, 1}};
    struct { s32 of[2]; } leave = {{2, 3}};
    struct { s32 of[2]; } left = {{4, 5}};
    struct { s32 of[2]; } swap = {{6, 7}};
    char *names[2] = {D_00521C70, D_00521C80};
    Side *side;
    s32 i;
    s32 done;

    if (D_003B20A0.pause != 0) {
        return 0;
    }
    if (self->paused != 0) {
        return 0;
    }
    done = 0;
    for (side = self->sides, i = 0; i < n; i++, side++) {
        side->lastKind = side->kind;
        switch (side->step) {
        case 0: {
            s32 result = func_002F1208(self, i) ? 0 : func_002F1880(self, i);

            if (result == 1) {
                side->step = 1;
            }
            if (result == 2) {
                side->step = 7;
            }
            if (result == 3) {
                side->step = 5;
            }
            if (result == 0) {
                func_002F1F70(self, i);
            }
            break;
        }
        case 1:
            if (self->unk1B0 != 0) {
                side->texts[left.of[i]] = mes_make(D_004D6830[left.of[i]], vec_set(i * 0.533f + 0.05f, 0.35f, 0.0f, 0.0f), vec_set(0.4f, 0.1f, 0.0f, 0.0f));
                if (i == 0) {
                    mes_read_dvt(side->texts[left.of[i]], D_00521C90);
                } else {
                    mes_read_dvt(side->texts[left.of[i]], D_00521CA0);
                }
                side->unkC24 = 0.0f;
                if (side->seconds == 0) {
                    side->step = 5;
                    break;
                }
            }
            side->texts[choice.of[i]] = query_make(D_004D6830[choice.of[i]]);
            query_send_set_rect(side->texts[choice.of[i]], vec_set(i * 0.533f + 0.05f, 0.5f, 0.4f, 0.4f));
            query_send_set_margin(side->texts[choice.of[i]], vec_set(0.02f, 0.1f, 0.0f, 0.0f));
            query_send_set_pad(side->texts[choice.of[i]], i);
            query_send_set_quick_close(side->texts[choice.of[i]]);
            func_002499A8(side->texts[choice.of[i]], name_from_text(names[i]));
            side->step = 2;
        case 2:
            if (self->unk1B0 != 0) {
                char text[16];

                side->unkC24 += (1.0f - side->unkC24) * 0.15000004f;
                sprintf(text, "%d", side->seconds);
                func_0019A758(text, 0, BY_VERSION(i * 0.48f + 0.08f, i * 0.533f + 0.23f - (0.1f / D_003B20A0.width_ratio + -0.1f) + i * (0.03f / D_003B20A0.width_ratio + -0.03f)), BY_VERSION(0.32f, 0.42f), 0.06f, 0.1f, 0.0f, color_set(128.0f, 128.0f, 128.0f, side->unkC24 * 128.0f), 60);
            }
            switch (func_002491A0(side->texts[choice.of[i]])) {
            case 0:
                break;
            case 1:
                if (self->unk1B0 != 0) {
                    if (window_exists(side->texts[left.of[i]])) {
                        window_close(side->texts[left.of[i]]);
                        side->seconds = int_max_wide(side->seconds - 1, 0);
                    }
                }
                side->step = 3;
                break;
            case 2:
                if (self->unk1B0 != 0) {
                    if (window_exists(side->texts[left.of[i]])) {
                        window_close(side->texts[left.of[i]]);
                    }
                }
                if (side->kind == 4) {
                    side->kind = 2;
                    side->change = 1;
                }
                side->step = 0;
                break;
            }
            break;
        case 3:
            if (window_exists(side->texts[left.of[i]])) {
                window_close(side->texts[left.of[i]]);
            }
            side->step = 4;
        case 4:
            if (func_002F1F70(self, i)) {
                side->to = side->from;
                side->step = 0;
                func_00335D40(side->moves[0], vec_set(side->marks[side->to].x, side->marks[side->to].y, 0.0f, 1.0f), vec_set(side->marks[side->to].x, side->marks[side->to].y, 0.0f, 1.0f), 0.8f);
                if (side->kind != 0) {
                    if (side->chosen[1].number >= 0 && side->change != 2) {
                        if (vec_is_nonzero(side->chosen[1].names[i * 2 + 1])) {
                            func_001945A0(side->chosen[1].names[i * 2 + 1]);
                        }
                    }
                }
                side->kind = 0;
            }
            func_00335BF0(side->sprites[0], func_00335F80(side->moves[1]));
            func_00335BF0(side->sprites[1], func_00335F80(side->moves[2]));
            break;
        case 7:
            side->unk97C = 1;
            side->texts[leave.of[i]] = query_make(D_004D6830[leave.of[i]]);
            query_send_set_rect(side->texts[leave.of[i]], vec_set(i * 0.533f + 0.05f, 0.5f, 0.4f, 0.4f));
            query_send_set_margin(side->texts[leave.of[i]], vec_set(0.02f, 0.1f, 0.0f, 0.0f));
            query_send_set_pad(side->texts[leave.of[i]], i);
            query_send_set_quick_close(side->texts[leave.of[i]]);
            func_002499A8(side->texts[leave.of[i]], name_from_text(names[i]));
            side->step = 8;
        case 8:
            func_00335E08(side->moves[1]);
            func_00335BF0(side->sprites[0], func_00335F80(side->moves[1]));
            func_00335BF0(side->sprites[1], func_00335F80(side->moves[2]));
            switch (func_002491A0(side->texts[leave.of[i]])) {
            case 0:
                break;
            case 1:
                side->step = 9;
                break;
            case 2:
                side->unk97C = 0;
                side->step = 0;
                break;
            }
            break;
        case 5:
            side->texts[swap.of[i]] = mes_make(D_004D6830[swap.of[i]], vec_set(i * 0.533f + 0.05f, 0.5f, 0.0f, 0.0f), vec_set(0.4f, 0.4f, 0.0f, 0.0f));
            func_00238B08(side->texts[swap.of[i]], FRAMES(600));
            if (i == 0) {
                mes_read_dvt(side->texts[swap.of[i]], D_00521CB0);
            } else {
                mes_read_dvt(side->texts[swap.of[i]], D_00521CC0);
            }
            side->step = 6;
        case 6:
            func_003332F0(i * 0.5f + 0.25f, 0.9f, 2, 60);
            if (func_00333520(i, 0x9000)) {
                if (window_exists(side->texts[swap.of[i]])) {
                    window_close(side->texts[swap.of[i]]);
                }
                side->step = 0;
            }
            break;
        case 9:
            if (func_00333520(i, 0x9000)) {
                side->unk97C = 0;
                side->step = 0;
            }
            done++;
            break;
        }
    }
    return done == n;
}
