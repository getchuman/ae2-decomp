#include "stage_entry.h"
#include "float_minmax.h"
#include "version.h"

/* What the function shows of the menu. The names are guesses. */
typedef struct {
    f32 x, y;
    s32 unk8[6];
} Spot;
typedef struct {
    u8 pad0[0x6E0];
    s32 state;
    u8 pad6E4[8];
    s32 unk6EC;
    u8 pad6F0[0x80];
    s32 cursor, cursor2;
    f32 unk778, phase, unk780;
    u8 pad784[0x1C];
    Spot spots[10];
    u8 pad8E0[0x90];
    s32 unk970, unk974, unk978, unk97C, unk980, unk984;
    u8 pad988[8];
    StageEntry entries[2];
    u8 padBF0[0x40];
} MenuSide;
typedef struct {
    u8 pad0[0x1D4];
    f32 shift;
    u8 pad1D8[0x38];
    MenuSide sides[2];
} Menu;
typedef struct {
    f32 x, y;
} Point;

void func_00194508(s128, f32, f32);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, u32, s32);
f32 float_cos(f32); /* the cosine */
s32 func_002F34C8(Menu *, s32, s32, s32);
s32 func_002F3518(Menu *, s32, s32, s32);
void func_002F3620(f32, f32, s128, f32, f32, f32, s32);
void func_002F3790(s32, f32, f32, f32, f32);
void func_002F44B8(Menu *, f32, f32, s32, s32);
void func_002F48B0(Menu *, s32, s32, f32);
StageEntry *func_002F5688(Menu *, s32);
s128 func_00335C28(s32, s32);
s128 func_00335F80(s32);

extern Point D_004D68E0[2][5];

/* Draws one side of the menu: the five entries, the ten in the list, the two that are chosen and what moves with them. */
void func_002F3A20(Menu *self, s32 number) {
    MenuSide *side;
    f32 shift = self->shift;
    f32 left = 0.0f;
    s32 cursor, cursor2, row, column, at;
    Spot *spot;
    s32 i, j;
    f32 light, light2, x, y;
    s128 place;

    if (number != 0) {
        shift = -shift;
        left = 0.495f;
    }
    side = &self->sides[number];
    cursor = side->cursor;
    cursor2 = side->cursor2;
    row = (cursor2 - 5) % 5;
    column = (cursor2 - 5) / 5;
    for (i = 0; i < 5; i++) {
        if (D_00535A80->sides[number].entries[i].number >= 0) {
            light = side->unk97C != 0 ? 64.0f : 128.0f;
            func_002F3790(6, D_00535A80->sides[number].entries[i].unk120, D_004D68E0[number][i].x, D_004D68E0[number][i].y + shift, light);
            if (side->state == 0 || (i != cursor && i != cursor2)) {
                func_002F3620(D_004D68E0[number][i].x, D_004D68E0[number][i].y + shift, D_00535A80->sides[number].entries[i].unkD0, light, 1.0f, light, 5);
            }
        }
    }
    y = 0.805f;
    for (i = 0; i < 2; i++, y += 0.1f) {
        x = 0.08f;
        for (j = 0; j < 5; j++, x += 0.086f) {
            s32 kind = func_002F3518(self, number, j, i);

            if (kind == 3 || (kind == 1 && side->state != 4)) {
                continue;
            }
            if (kind == 2) {
                light = 64.0f;
                light2 = 128.0f;
            } else if (kind == 4) {
                light = 64.0f;
                light2 = 64.0f;
            } else {
                light = 128.0f;
                light2 = 128.0f;
            }
            func_002F3620(x + left, y + shift, func_002F5688(self, func_002F34C8(self, number, j, i))->unkD0, light, 1.0f, light2, 5);
        }
    }
    if (D_00535A80->sides[number].entries[cursor].number >= 0 && side->state != 0) {
        place = func_00335F80(side->unk974);
        if (side->unk97C != 0) {
            light = 64.0f;
            light2 = 64.0f;
        } else {
            light = float_abs(float_cos(side->phase * 3.0f - 1.5707963f) * 128.0f) + 127.0f;
            light2 = 128.0f;
        }
        func_002F3620(low_float(place), low_float(prot3w(place)), D_00535A80->sides[number].entries[cursor].unkD0, light, 1.0f, light2, 5);
        if (side->state >= 3 && side->unk6EC == 4) {
            for (i = 1; i < 8; i++) {
                place = func_00335C28(side->unk980, i);
                func_002F3620(low_float(place), low_float(prot3w(place)), D_00535A80->sides[number].entries[cursor].unkD0, light, 1.0f - i * 0.125f, 128 - i * 16, 6);
            }
        }
    }
    if (cursor2 < 5) {
        place = func_00335F80(side->unk978);
        if (cursor != cursor2 && D_00535A80->sides[number].entries[cursor2].number >= 0 && side->state != 0) {
            if (side->unk97C != 0) {
                light = 64.0f;
                light2 = 64.0f;
            } else {
                light = float_abs(float_cos(side->phase * 3.0f - 1.5707963f) * 128.0f) + 127.0f;
                light2 = 128.0f;
            }
            func_002F3620(low_float(place), low_float(prot3w(place)), D_00535A80->sides[number].entries[cursor2].unkD0, light, 1.0f, light2, 10);
            if (side->state >= 3 && side->unk6EC == 4) {
                for (i = 1; i < 8; i++) {
                    place = func_00335C28(side->unk984, i);
                    func_002F3620(low_float(place), low_float(prot3w(place)), D_00535A80->sides[number].entries[cursor2].unkD0, light, 1.0f, 128 - i * 16, 6);
                }
            }
        }
    } else {
        s32 kind;

        place = func_00335F80(side->unk978);
        kind = func_002F3518(self, number, row, column);
        if (kind != 3 && side->state != 0) {
            StageEntry *entry;

            if (kind == 2) {
                light = 64.0f;
                light2 = 128.0f;
            } else if (kind == 4) {
                light = 64.0f;
                light2 = 64.0f;
            } else {
                light = float_abs(float_cos(side->phase * 3.0f - 1.5707963f) * 128.0f) + 127.0f;
                light2 = 128.0f;
            }
            entry = func_002F5688(self, func_002F34C8(self, number, row, column));
            func_002F3620(low_float(place), low_float(prot3w(place)), entry->unkD0, light, 1.0f, light2, 10);
            if (side->state >= 3 && side->unk6EC == 4) {
                for (i = 1; i < 8; i++) {
                    place = func_00335C28(side->unk984, i);
                    func_002F3620(low_float(place), low_float(prot3w(place)), entry->unkD0, light, 1.0f, 128 - i * 16, 6);
                }
            }
        }
    }
    if (side->unk97C == 0) {
        place = func_00335F80(side->unk970);
        x = low_float(place);
        y = low_float(prot3w(place));
        switch (side->state) {
        case 0:
            if (side->entries[0].number >= 0) {
                if (vec_is_nonzero(side->entries[0].names[number * 2])) {
                    func_00194508(side->entries[0].names[number * 2], number * BY_VERSION(0.595f, 0.6f) + BY_VERSION(0.043f, 0.035f), shift + BY_VERSION(0.33f, 0.32f));
                    func_00194860(side->entries[0].names[number * 2], 0, 9);
                    func_001948F8(side->entries[0].names[number * 2], 0, 7);
                }
                func_002F48B0(self, number, 0, shift);
            }
            func_002F44B8(self, x, y + shift, number, 1);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            if (side->entries[0].number >= 0) {
                if (vec_is_nonzero(side->entries[0].names[number * 2])) {
                    func_00194508(side->entries[0].names[number * 2], number * BY_VERSION(0.595f, 0.6f) + BY_VERSION(0.043f, 0.035f), shift + BY_VERSION(0.33f, 0.32f));
                    func_00194860(side->entries[0].names[number * 2], 0, 9);
                    func_001948F8(side->entries[0].names[number * 2], 0, 7);
                }
                func_002F48B0(self, number, 0, shift);
            }
            if (side->entries[1].number >= 0) {
                if (vec_is_nonzero(side->entries[1].names[number * 2 + 1])) {
                    func_00194508(side->entries[1].names[number * 2 + 1], number * BY_VERSION(0.595f, 0.6f) + BY_VERSION(0.043f, 0.035f), shift + BY_VERSION(0.368f, 0.358f));
                    func_00194860(side->entries[1].names[number * 2 + 1], 0, 9);
                    func_001948F8(side->entries[1].names[number * 2 + 1], 0, 7);
                }
                func_002F48B0(self, number, 1, shift);
            }
            func_002F44B8(self, x, y + shift, number, 1);
            /* matching device: the place in the structure as a number, in two steps. */
            at = side->cursor * sizeof(Spot);
            at += (s32) ((MenuSide *) 0)->spots;
            spot = (Spot *) ((u8 *) side + at);
            func_002F44B8(self, spot->x, spot->y + shift, number, 0);
            break;
        }
    }
    i = 0; /* matching device: with something after the last call the compiler makes no jump of it. */
}
