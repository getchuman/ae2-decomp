#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "stage_entry.h"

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

u32 func_002F6C78(Screen *, s32, s32);
void func_001C9D38(s32, s32, s128);
void func_00334C50(Handle *, s128);
s32 func_00334EC8(Handle *);
void func_002F4C70(Screen *);
s32 func_001B79C0(s32);
void func_002F52B0(Screen *);
s32 func_002F54E8(Screen *, s32);
void func_001D3080(void);
void func_002EE800(void);
void func_001D30E0(void);
void func_00345E80(s32);
void func_002F4F68(Screen *);
void func_002F50B8(Screen *);
s32 func_00333520(s32, s32);
void func_002F5638(Screen *);
void func_001B7AF0(s32);
void func_00337BE0(s128, s32);
void func_002F2740(Screen *);
void func_00194018(s128, f32, f32);
void func_00194930(s128, f32);
void func_00194AB0(s128);
void func_0024A138(Handle *);
void func_002EFD40(Screen *);
s32 func_002F07B0(Screen *);
s32 func_002F2AC0(Screen *, s32);
void func_002F26E8(void);
void func_002F5CE0(StageEntry *, s32, s32);
void func_001945A0(s128);
s32 func_001C9FC0(void);
void func_001C9F70(void);
void func_002F9218(s32);
extern s128 D_004D6650[][2];
extern s128 D_004D6710[];
extern s128 D_00521BD0;
extern s128 D_00521BE0;
extern s128 D_00521BF0;

/* Runs the screen: one step for each state. */
void func_002EFF58(void) {
    Screen *self = *(Screen **) (D_00535A80->unk0 + 0x90);

    switch (self->state) {
    case 0:
        if (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3) {
            if (func_002F6C78(self, 1, 1) == 0) {
                return;
            }
        }
        func_001C9D38(1, 8, 0);
        self->state = 2;
        break;
    case 2:
        func_00334C50(&self->title, D_004D6650[self->unk1B8][0]);
        if (func_00334EC8(&self->title) == 1) {
            self->unk1B8++;
            if (self->unk1B8 >= 6) {
                self->state = 1;
            }
        }
        break;
    case 1:
        func_00334C50(&self->unk90, D_00521BD0);
        if (func_00334EC8(&self->unk90) == 1) {
            self->state = 3;
        }
        break;
    case 3:
        func_002F4C70(self);
        if (self->unk1B0 == 0) {
            self->state = 4;
        } else {
            self->state = 7;
        }
        break;
    case 4:
        if (self->sound < 0) {
            self->sound = func_001B79C0(0x2829);
        }
        func_002F52B0(self);
        self->state = 5;
    case 5:
        func_002F54E8(self, 0);
        func_001D3080();
        func_002EE800();
        func_001D30E0();
        func_00345E80(1);
        func_002F4F68(self);
        func_002F50B8(self);
        if (func_00333520(0, 0x6008) || func_00333520(1, 0x6008)) {
            func_002F5638(self);
            self->state = 7;
        }
        break;
    case 7: {
        Side *side;
        s32 i, k;

        if (self->sound >= 0) {
            func_001B7AF0(self->sound);
            self->sound = -1;
        }
        func_00337BE0(D_00521BE0, 1);
        func_00337BE0(D_00521BF0, 0);
        func_002F2740(self);
        if (self->unk1B0 != 0 && (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3)) {
            func_00194018(D_004D6710[self->unk204], 0.5f, 0.9f);
            func_00194930(D_004D6710[self->unk204], 0.6f);
            func_00194AB0(D_004D6710[self->unk204]);
        }
        for (side = self->sides, i = 0; i < 2; i++, side++) {
            side->kind = 0;
            side->lastKind = 0;
            side->step = 0;
            for (k = 0; k < 2; k++) {
                side->unk778[k] = 0.0f;
                side->unk780 = 3.1415926f;
            }
            for (k = 0; k < 8; k++) {
                func_0024A138(&side->texts[k]);
            }
            side->unk97C = 0;
        }
        self->state = 8;
    }
    case 8:
        func_002EFD40(self);
        if (func_002F07B0(self)) {
            func_001C9D38(0, 8, vec_with_word_x(0, 1));
            self->state = 9;
        }
        func_002F54E8(self, 1);
        func_002F2AC0(self, 0);
        func_002F26E8();
        break;
    case 9: {
        s32 i, j, k;
        s32 n = D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3 ? 1 : 2;

        for (i = 0; i < n; i++) {
            for (j = 0; j < 5; j++) {
                StageEntry entry;

                func_002F5CE0(&entry, D_00535A80->sides[i].entries[j].number, i);
                for (k = 0; k < 9; k++) {
                    D_00535A80->sides[i].entries[j].unk40[k] = entry.unk40[k];
                }
            }
        }
        for (j = 0; j < 10; j++) {
            func_001945A0(D_004D6710[j]);
        }
        self->state = 10;
    }
    case 10:
        if (func_002F6C78(self, 0, 0)) {
            if (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3) {
                self->state = 12;
            } else {
                self->state = 11;
            }
        }
        func_002F26E8();
        break;
    case 11:
        if (func_002F6C78(self, 1, 0)) {
            self->state = 12;
        }
        func_002F26E8();
        break;
    case 12:
        if (func_001C9FC0()) {
            Side *side;
            s32 i, j;

            for (side = self->sides, i = 0; i < 2; i++, side++) {
                for (j = 0; j < 2; j++) {
                    if (vec_is_nonzero(side->chosen[j].names[0])) {
                        func_001945A0(side->chosen[j].names[0]);
                    }
                    if (vec_is_nonzero(side->chosen[j].names[1])) {
                        func_001945A0(side->chosen[j].names[1]);
                    }
                    if (vec_is_nonzero(side->chosen[j].names[2])) {
                        func_001945A0(side->chosen[j].names[2]);
                    }
                    if (vec_is_nonzero(side->chosen[j].names[3])) {
                        func_001945A0(side->chosen[j].names[3]);
                    }
                }
            }
            self->state = 13;
        }
        func_002F26E8();
        break;
    case 13:
        func_001C9F70();
        func_002F9218(6);
        {
            /* matching device: the count is never used, but the loops that are left in the game show that something was calculated here. */
            s32 count = 0;
            s32 a, b, c;

            for (a = 0; a < 2; a++) {
                for (b = 0; b < 5; b++) {
                    StageEntry *entry = &D_00535A80->sides[a].entries[b];

                    for (c = 0; c < 9; c++) {
                        if (vec_is_nonzero(entry->unk40[c])) {
                            count++;
                        }
                    }
                }
            }
        }
        break;
    }
}
