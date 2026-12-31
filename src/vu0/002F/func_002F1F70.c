#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "stage_entry.h"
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

void func_001945A0(s128);
void func_00194018(s128, f32, f32);
void func_00194930(s128, f32);
void func_00194AB0(s128);
StageEntry *func_002F5688(Screen *, s32);
s32 func_002F34C8(Screen *, s32, s32, s32);
void func_002F1B48(Screen *, s32);
s32 func_00335E08(s32);

/* Follows the cursor of one player: loads what is under it, and finishes an exchange of two entries. 1 if something was exchanged. */
s32 func_002F1F70(Screen *self, s32 player) {
    Side *side = &self->sides[player];
    s32 done = 0;
    s32 from = side->from;
    s32 to = side->to;
    s32 i;
    s32 arrived;

    if (side->change != 0) {
        switch (side->kind) {
        case 0:
            if (side->chosen[0].number >= 0 && side->change != 2) {
                if (vec_is_nonzero(side->chosen[0].names[player * 2])) {
                    func_001945A0(side->chosen[0].names[player * 2]);
                }
            }
            side->chosen[0] = *func_002F5688(self, D_00535A80->sides[player].entries[from].number);
            if (side->chosen[0].number >= 0) {
                func_00194018(side->chosen[0].names[player * 2], 0.0f, 0.0f);
                func_00194930(side->chosen[0].names[player * 2], BY_VERSION(0.55f, 0.6f));
                func_00194AB0(side->chosen[0].names[player * 2]);
            }
            break;
        case 1:
        case 2:
            if (side->chosen[0].number >= 0 && side->change != 2) {
                if (vec_is_nonzero(side->chosen[0].names[player * 2])) {
                    func_001945A0(side->chosen[0].names[player * 2]);
                }
            }
            side->chosen[0] = *func_002F5688(self, D_00535A80->sides[player].entries[from].number);
            if (side->chosen[0].number >= 0) {
                func_00194018(side->chosen[0].names[player * 2], 0.0f, 0.0f);
                func_00194930(side->chosen[0].names[player * 2], BY_VERSION(0.55f, 0.6f));
                func_00194AB0(side->chosen[0].names[player * 2]);
            }
            if (side->chosen[1].number >= 0 && side->change != 2) {
                if (vec_is_nonzero(side->chosen[1].names[player * 2 + 1])) {
                    func_001945A0(side->chosen[1].names[player * 2 + 1]);
                }
            }
            if (to < 5) {
                side->chosen[1] = *func_002F5688(self, D_00535A80->sides[player].entries[to].number);
            } else {
                side->chosen[1] = *func_002F5688(self, func_002F34C8(self, player, (to - 5) % 5, (to - 5) / 5));
            }
            if (side->chosen[1].number >= 0) {
                if (vec_is_nonzero(side->chosen[1].names[player * 2 + 1])) {
                    func_00194018(side->chosen[1].names[player * 2 + 1], 0.0f, 0.0f);
                    func_00194930(side->chosen[1].names[player * 2 + 1], BY_VERSION(0.55f, 0.6f));
                    func_00194AB0(side->chosen[1].names[player * 2 + 1]);
                }
            }
            break;
        }
        if (side->change != 3) {
            func_002F1B48(self, player);
        }
        side->change = 0;
    }
    func_00335E08(side->moves[1]);
    arrived = func_00335E08(side->moves[2]);
    if (side->kind >= 3 && arrived) {
        if (side->kind == 3) {
            StageEntry entry = D_00535A80->sides[player].entries[to];

            D_00535A80->sides[player].entries[to] = D_00535A80->sides[player].entries[from];
            D_00535A80->sides[player].entries[from] = entry;
            side->kind = 1;
        } else {
            D_00535A80->sides[player].entries[from] = *func_002F5688(self, side->chosen[1].number);
            for (i = 0; i < 5; i++) {
                if (side->owned[i].id == D_00535A80->sides[player].entries[from].number) {
                    D_00535A80->sides[player].entries[from].unk120 = side->owned[i].value;
                }
            }
            side->kind = 2;
        }
        side->change = 3;
        func_002F1B48(self, player);
        done = 1;
    }
    return done;
}
