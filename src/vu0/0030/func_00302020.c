#include "common.h"
#include "m2c_macros.h"

s32 func_00301DE0(s32);
s32 func_00301E70();

#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
s32 WinSetPriority(s32, s32);
extern M2C_UNK D_00522B80[];
extern M2C_UNK D_00522B90[];

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 packs[2]; /* the names of two packed files */
    s32 kind;
    u8 pad24[0xC];
} PageInfo; /* size 0x30 */

typedef struct {
    u8 unk0[0x90];
} Loader;

typedef struct {
    u8 pad0[0x3C0];
    u8 cursor[0x30];
    s32 page; /* 0x3F0 */
    u8 pad3F4[0x360];
    s32 index; /* 0x754 */
    s32 unk758;
    s32 state;
    u8 pad760[4];
    s32 side;     /* 0x764  -1 or 1 */
    s32 selected; /* 0x768  -1: nothing, -2: moved, else the entry under the cursor */
    f32 left;     /* 0x76C */
    f32 right;    /* 0x770 */
    u8 pad774[0xBC];
    Loader loaders[2]; /* 0x830 */
    s32 loading[2];    /* 0x950 */
    u8 pad958[8];
    s128 packs[2];     /* 0x960 */
} Menu;

extern PageInfo D_004D7240[];
extern char D_00522D48[]; /* "packed/sta_pk.GZS" */
extern s32 D_00534618;
extern s32 D_003E01C4[];
s32 func_001B79C0(s32);
s128 func_00302498(Menu *);
s32 func_00302828(Menu *);
s32 func_00302890(Menu *);
void func_0032EFB8(void *, f32, f32);
s32 func_003344D8(void);
void func_00334BD8(Loader *, s32);
void func_00334C00(Loader *, char *, s32);
void func_00334C50(Loader *, s128);
s32 func_00334EC8(Loader *);

s32 func_00302020(s32 arg0, s32 arg1) {
    s32 value1;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 < func_00301DE0(arg0)) {
        if (arg0 == 7) {
            if (M2C_FIELD(((arg1 * 4) + func_00301E70(7)), s32 *, 0) != 0) {
                return 1;
            }
            goto block_5;
        }
        var_v0 = 1;
        value1 = func_00301E70(arg0);
        if (M2C_FIELD((value1 + arg1), s8 *, 0) == 0) {
block_5:
            return 0;
        }
        return var_v0;
    }
    return var_v0;
}

void func_003023B8(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    temp_s0 = arg0 + 0x3E0;
    if (func_00249F10(temp_s0) != 0) {
        func_00238590(temp_s0);
    }
    func_00238348((s32) sp, M2C_FIELD((void *)D_00522B80, s128 *, 0), vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(temp_s0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x3E8) = M2C_FIELD(sp, s64 *, 0x8);
    WinSetPriority(temp_s0, 0x64);
    func_00238A90(temp_s0, M2C_FIELD((void *)D_00522B90, s128 *, 0));
}

/* One step of a menu with pages of pictures: loads the page, fades it in and moves the cursor. Returns the entry that was chosen, or -1. */
s32 func_003028E8(Menu *self) {
    switch (self->state) {
    case 0: {
        s32 i;

        if (self->side > 0) {
            self->left = 1.0f;
            self->right = 0.0f;
        } else {
            self->left = 0.0f;
            self->right = 1.0f;
        }
        if (self->unk758 < 51) {
            self->packs[0] = D_004D7240[self->page].packs[0];
        } else {
            self->packs[0] = D_004D7240[self->page].packs[0];
            self->packs[1] = D_004D7240[self->page].packs[1];
        }
        for (i = 0; i < 2; i++) {
            if (self->loading[i] == 0 && vec_is_nonzero(self->packs[i])) {
                func_00334BD8(&self->loaders[i], D_00534618);
                func_00334C00(&self->loaders[i], D_00522D48, 2);
                func_00334C50(&self->loaders[i], self->packs[i]);
                self->loading[i] = 1;
            }
        }
        self->state = 1;
        break;
    }
    case 1:
        if (func_00334EC8(&self->loaders[0]) == 1) {
            self->state = 2;
        }
        break;
    case 2:
        if (self->unk758 < 51) {
            self->state = 3;
            func_003023B8((s32) self);
        } else if (func_00334EC8(&self->loaders[1]) == 1) {
            func_003023B8((s32) self);
            self->state = 3;
        }
        break;
    case 3:
        self->left *= 0.6f;
        self->right *= 0.6f;
        if (self->left <= 0.005f && self->right <= 0.005f) {
            self->state = 6;
            self->right = 0.0f;
            self->left = 0.0f;
        }
        break;
    case 4:
        self->left += (1.0f - self->left) * (1.0f - 0.6f);
        self->right *= 0.6f;
        if (self->left >= 0.9995f) {
            self->left = 1.0f;
            self->side = -1;
            self->state = 6;
        }
        break;
    case 5:
        self->right += (1.0f - self->right) * (1.0f - 0.6f);
        self->left *= 0.6f;
        if (self->right >= 0.9995f) {
            self->right = 1.0f;
            self->side = 1;
            self->state = 6;
        }
        break;
    case 8:
        self->left += (1.0f - self->left) * (1.0f - 0.6f);
        self->right *= 0.6f;
        if (self->left >= 0.9995f) {
            self->left = 1.0f;
            self->side = -1;
        }
        break;
    case 6: {
        f32 dx = 0.0f, dy = 0.0f;
        s128 grid = func_00302498(self);
        f32 x = low_float(grid);
        f32 y = low_float(prot3w(grid));
        f32 width = low_float(pcpyud_a0(grid));
        f32 height = low_float(prot3w(pcpyud_a0(grid)));
        s32 columns = func_00302828(self);
        s32 count = func_00302890(self);
        s32 index = self->index;
        s32 key = func_003344D8();
        s32 place;

        self->selected = -1;
        if (key != 0) {
            /* 1 is up, 3 right, 5 down, 7 left, with the diagonals between them */
            if (key == 8 || key == 1 || key == 2) {
                if (index - columns >= 0) {
                    index = index - columns;
                } else if (columns < count) {
                    index += ((count - 1) / columns - index / columns) * columns;
                    if (index >= count) {
                        index = count - 1;
                    }
                }
            }
            if (key == 4 || key == 5 || key == 6) {
                if (index + columns < count) {
                    index = index + columns;
                } else if (columns < count) {
                    if (index + (columns - index % columns) < count) {
                        index = count - 1;
                    } else {
                        index = index % columns;
                    }
                }
            }
            if (key == 2 || key == 3 || key == 4) {
                if (index % columns == columns - 1) {
                    index = index - columns + 1;
                } else if (!(index + 1 < count)) {
                    index = index - index % columns;
                } else {
                    index = index + 1;
                }
            }
            if (key == 6 || key == 7 || key == 8) {
                if (index % columns == 0) {
                    index = index + columns - 1;
                    if (index >= count) {
                        index = count - 1;
                    }
                } else {
                    index = index - 1;
                }
            }
            self->selected = -2;
        }
        place = index % count;
        func_0032EFB8(self->cursor, x + dx + (place % columns) * width - 0.05f, y + dy + (place / columns) * height + 0.05f);
        self->index = index;
        if (func_00302020(self->page, index) != 0 && self->selected == -2) {
            self->selected = self->index;
        }
        if (D_003E01C4[0] & 0x6008) {
            if (func_00302020(self->page, self->index) != 0) {
                func_001B79C0(2);
                return self->index;
            } else {
                func_001B79C0(0x18);
                return -1;
            }
        }
        break;
    }
    case 7:
        self->state = 0;
        break;
    }
    return -1;
}
