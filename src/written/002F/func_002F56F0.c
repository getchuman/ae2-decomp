#include "stage_entry.h"
#include "float_minmax.h"
#include "game.h"

/* What the function shows of the menu. The names are guesses. */
typedef struct {
    s32 number;
    f32 shown;
} Row;
typedef struct {
    s32 numbers[5][88];
    u8 pad6E0[0x2A0];
    s32 unk980, unk984;
    u8 pad988[8];
    StageEntry entries[2];
    s32 count, last;
    Row rows[5];
    s32 unkC20;
    u8 padC24[0xC];
} MenuSide;
typedef struct {
    u8 pad0[0x1B0];
    s32 unk1B0;
    u8 pad1B4[0x4C];
    s32 unk200, unk204;
    u8 pad208[8];
    MenuSide sides[2];
    void *entries;
    s32 entryCount;
    u8 pad1A78[0x1A8];
    s128 unk1C20[4];
    u8 pad1C60[0xA4];
    s32 unk1D04;
} Menu;
typedef struct {
    u8 pad0[0xF0];
    s8 found[1];
} Finds;

void *heap_alloc_end(u32, const char *, void *);
void func_002F5EA8(Menu *);
void func_002F6280(s32, s128, s32);
void func_002F6790(s32, s32, s128, s32);
s32 func_002F97B8(s32);
s32 func_002F9808(s32);
s32 func_002F99B8(void);
s32 func_002F99D0(void);

extern Finds D_003E0668, D_003EECD8;
extern s128 D_00521DF0, D_00521E00, D_00521E20;
extern char D_00521E10[];
extern void *D_00534618;

/* Fills the menu: the entries of the two sides and, in js of five, the numbers that may be chosen. */
void func_002F56F0(Menu *self) {
    s32 count, count2;
    s32 k;
    s32 sides = (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3) ? 1 : 2;
    s32 i, j, m;
    MenuSide *side;

    side = self->sides;
    for (j = 0; j < 2; j++, side++) {
        for (i = 0; i < 2; i++) {
            side->entries[i].names[0] = 0;
            side->entries[i].names[1] = 0;
            side->entries[i].names[2] = 0;
            side->entries[i].names[3] = 0;
        }
        side->unk980 = 0;
        side->unk984 = 0;
    }
    if (D_00535A80->unkA0 == 1) {
        if (func_002F99B8() == 0) {
            self->unk200 = 2;
        } else {
            self->unk200 = 0;
        }
        self->unk204 = D_00535A80->unkA4[D_00535A80->unkBC] + 3;
    } else if (D_00535A80->unkA0 == 0) {
        if (func_002F99B8() == 0) {
            self->unk200 = 2;
        } else {
            self->unk200 = 0;
        }
        if (func_002F99D0() != 0) {
            self->unk204 = 1;
        } else {
            self->unk204 = 3;
        }
    }
    for (j = 0; j < sides; j++) {
        if (func_002F9808(j) == 0) {
            func_002F6280(j, D_00521DF0, 0);
        } else {
            for (i = 0; i < 5; i++) {
                func_002F6790(j, i, D_00521E00, D_00535A80->sides[j].entries[i].number);
            }
        }
    }
    side = self->sides;
    for (j = 0; j < 2; j++, side++) {
        for (i = 0; i < 5; i++) {
            side->rows[i].number = D_00535A80->sides[j].entries[i].number;
            if (self->unk1B0 != 0) {
                D_00535A80->sides[j].entries[i].unk120 = float_min(D_00535A80->sides[j].entries[i].unk120 + 0.05f, 1.0f);
            }
            side->rows[i].shown = D_00535A80->sides[j].entries[i].unk120;
        }
    }
    self->entries = heap_alloc_end(0x20CE0, D_00521E10, D_00534618);
    func_002F5EA8(self);
    for (j = 0; j < 88; j++) {
        for (i = 0; i < 5; i++) {
            self->sides[0].numbers[i][j] = -1;
            self->sides[1].numbers[i][j] = -1;
        }
    }
    self->unk1D04 = -1;
    self->unk1C20[0] = 0;
    self->unk1C20[1] = 0;
    self->unk1C20[2] = 0;
    self->unk1C20[3] = 0;
    count = 0;
    count2 = 0;
    for (k = 0; k < 3; k++) {
        s32 list = settings_open(pack_file_data(map_pack_name(D_003B20A0.map), D_004D68B0[k]));

        settings_select(list, D_00521E20, D_004D6950[15].q);
        while (settings_next() == 0) {
            s32 kind = low_word(setting_or_zero(D_004D6950[0].q));
            s32 number, order, free;

            if (kind != 999 && kind != 0) {
                continue;
            }
            number = low_word(setting_or_zero(D_004D6950[14].q));
            order = low_word(setting_or_zero(D_004D6950[1].q));
            free = kind == 0;
            order--;
            if (func_002F97B8(number) == 0) {
                continue;
            }
            if (D_003E0668.found[number] || free) {
                self->sides[0].numbers[order % 5][order / 5] = number;
                count++;
            }
            if (sides == 2 && (D_003EECD8.found[number] || free)) {
                self->sides[1].numbers[order % 5][order / 5] = number;
                count2++;
            }
        }
        settings_deselect();
        settings_close(list);
    }
    self->sides[0].count = count;
    self->sides[1].count = count2;
    self->sides[0].last = 0x56;
    self->sides[1].last = 0x56;
    for (m = 0; m < 2; m++) {
        for (j = 87; j >= 0; j--) {
            for (i = 4; i >= 0; i--) {
                if (self->sides[m].numbers[i][j] >= 0) {
                    goto found;
                }
            }
            self->sides[m].last--;
        }
    found:
        if (self->sides[m].last < 0) {
            self->sides[m].last = 0;
        }
    }
}
