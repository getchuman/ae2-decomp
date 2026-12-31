#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "pair64.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    union {
        Handle windows[0x78];
        struct {
            u8 pad0[0x84];
            s32 chosen;        /* 0x84 */
            s32 unk88;
            s32 unk8C;
            s32 unk90;
        } a;
    } u;
#ifndef VERSION_SCPS_15025
    u8 pad780[4];
#endif
    s32 unk784;
    u8 pad788[0x200];
    u16 unk988;
} Menu;

#define FIRST_ENTRY 0x28

/* What the game keeps of the player; the numbers from 700 on hold what the four buttons carry. */
typedef struct {
    u8 pad0[0xC];
    s32 numbers[0x430];        /* 0x0C */
} Player;

#define FIRST_BUTTON 700
#define CURRENT_BUTTON 704

typedef struct {
    s32 held;                  /* 0x00 */
    s32 pressed;               /* 0x04 */
    s32 repeated;              /* 0x08 */
    u8 padC[4];
    VecUnion stick;            /* 0x10 */
    u8 pad20[0x15];
    s8 unk35;
} Input;

typedef struct {
    u8 pad0[0x43];
    s8 unk43;
} Item;

typedef struct {
    u8 pad0[0x60];
    s32 unk60;
    s32 unk64;
} Pad;

void *pad_data(s32);
void debug_printf(const char *, ...);
void func_00224F48(s32);
void func_002414A8(s32, u32, s128);
void func_00241D68(Menu *);
void func_00241D70(s32, s32);
void func_00241D78(void *, s128);
void pause_menu_send_close(void);
Pair64 func_00246848(s32);
void func_0026A430(Handle *, s128);
void sprite_window_set_color(Handle *, s128);
void func_0026A918(Handle *, s32, s128);
void func_0026AA20(Handle *, s128);
void func_0026AAA8(Handle *, Pair64 *);
Handle func_0026B1A0(Handle *);
s128 func_0026B370(void *);
void func_0026B460(Handle *);
void func_0026B490(Handle *);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
void sprite_window_set_depth(Handle *, f32);
s32 gadget_entry(s32);
s32 player_get(s32);
void player_set_water_net(s32);
s32 player_has_water_net(void);
extern Input D_003E01C0;
#ifdef VERSION_SCPS_15025
extern s8 D_JP_003DC895[];
#else
extern s32 D_003E0664[];
#endif
extern char D_00519AB0[];

/* Puts an item on a button; if another button had it, that one gets the old item. */
static inline void put_on_button(Player *player, s32 button, s32 item) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (i != button && player->numbers[FIRST_BUTTON + i] == item) {
            player->numbers[FIRST_BUTTON + i] = player->numbers[FIRST_BUTTON + button];
            break;
        }
    }
}

static inline void select_item(Player *player, s32 item) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (player->numbers[FIRST_BUTTON + i] == item) {
            player->numbers[CURRENT_BUTTON] = i;
            break;
        }
    }
}

static inline s32 has_item(Player *player, s32 item) {
    s32 found = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (player->numbers[FIRST_BUTTON + i] == item) {
            found = 1;
            break;
        }
    }
    return found;
}


void func_0023EA58(Menu *self) {
    self->u.a.unk8C++;
    func_00241D68(self);
    if (D_003E01C0.unk35 != 0 || (D_003E01C0.repeated & 0xF0) != 0) {
        s32 old = self->u.a.chosen;
        s32 next;
        f32 x = -D_003E01C0.stick.f[0];
        f32 y = D_003E01C0.stick.f[1];

        if (D_003E01C0.held & 0xF0) {
            if (D_003E01C0.held & 0x80) {
                x = 1.0f;
            } else if (D_003E01C0.held & 0x20) {
                x = -1.0f;
            } else {
                x = 0.0f;
            }
            if (D_003E01C0.held & 0x40) {
                y = 1.0f;
            } else if (D_003E01C0.held & 0x10) {
                y = -1.0f;
            } else {
                y = 0.0f;
            }
        }
        next = old;
        if (!(float_abs(y) > float_abs(x))) {
            if (x < 0.0f) {
                next = old + 1;
            } else if (x > 0.0f) {
                next = old - 1;
            }
        }
        while (next <= 0) {
            next += 11;
        }
        while (next >= 12) {
            next -= 11;
        }
        func_00241D70((s32) self, next);
        if (old != self->u.a.chosen) {
            sound_play(0);
            self->u.a.unk90 = 0;
        }
    }
    debug_printf(D_00519AB0, self->u.a.chosen);
    func_00241D78(self, vec_add(func_0026B370(&self->u.windows[(u32) (FIRST_ENTRY + self->u.a.chosen)]), vec_set(0.05f, 0.0f, 0.0f, 0.0f)));
    self->unk784++;
    if (self->u.a.unk8C >= 6 && self->unk784 >= 14 && (D_003E01C0.pressed & 0xF000)) {
        s32 button;
        Player *player = (Player *) player_get(0);
        s32 pressed = D_003E01C0.pressed;

        button = pressed & 0x1000 ? 0 : pressed & 0x2000 ? 1 : pressed & 0x4000 ? 2 : 3;
        if (((Item *) gadget_entry(self->u.a.chosen))->unk43 != 1) {
            sound_play(0x18);
        } else if (player->numbers[FIRST_BUTTON + button] == self->u.a.chosen) {
            sound_play(1);
        } else {
            Handle picture;
            Pair64 target;
            VecUnion place;
            s32 i;

            put_on_button(player, button, self->u.a.chosen);
            player->numbers[FIRST_BUTTON + button] = self->u.a.chosen;
            select_item(player, self->u.a.unk88);
            if (!has_item(player, self->u.a.unk88)) {
                self->u.a.unk88 = self->u.a.chosen;
            }
            sound_play(2);
            func_0026A918(&self->u.windows[(u32) (FIRST_ENTRY + self->u.a.chosen)], 4, vec_set(0.3f, 0.3f, 0.0f, 0.0f));
            picture = func_0026B1A0(&self->u.windows[(u32) (FIRST_ENTRY + self->u.a.chosen)]);
            self->unk784 = 0;
            func_0026B578(&picture, vec_set(1.5f, 1.5f, 0.0f, 0.0f));
            func_0026B5F8(&picture, vec_set(0.7f, 0.7f, 0.0f, 0.0f));
            func_0026A430(&picture, vec_set(9.0f, 9.0f, 0.0f, 0.0f));
            sprite_window_set_color(&picture, vec_set(200.0f, 200.0f, 200.0f, 128.0f));
            func_0026AA20(&picture, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            sprite_window_set_depth(&picture, 1.0f);
            switch (button) {
            case 0:
                target = func_00246848(2);
                break;
            case 1:
                target = func_00246848(1);
                break;
            case 2:
                target = func_00246848(3);
                break;
            case 3:
                target = func_00246848(0);
                break;
            default:
                target = func_00246848(0);
                break;
            }
            func_0026AAA8(&picture, &target);
            func_0026B490(&picture);
            func_0026B460(&picture);
            place.v = func_0026B370(&target);
            for (i = 0; i < 2; i++) {
                sprite_window_set_color(&self->u.windows[0x76 + i], vec_set(255.0f, 255.0f, 255.0f, 255.0f));
                func_0026AA20(&self->u.windows[0x76 + i], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            }
        }
    }
    if (self->u.a.chosen == 2 && (D_003E01C0.pressed & 0x800) && BY_VERSION(D_003E0664[0] >= 3, D_JP_003DC895[3])) {
        sound_play(0x24);
        player_set_water_net(player_has_water_net() ^ 1);
    }
    if (((Pad *) pad_data(0))->unk60 == 1) {
        sound_play(5);
        func_002414A8((s32) self, 0, vec_words(1, 0, 0, 0));
    } else if (((Pad *) pad_data(0))->unk64 == 1 && (self->unk988 == 1 || ((Pad *) pad_data(0))->unk64 == 1)) {
        pause_menu_send_close();
    } else {
        func_00224F48(0);
        func_00224F48(2);
    }
}
