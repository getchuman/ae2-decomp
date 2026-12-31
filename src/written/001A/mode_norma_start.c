#include "common.h"
#include "handle.h"
#include "game.h"
#include "globals/D_003E0660.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef union {
    s128 v;
    f32 f[4];
    s32 w[4];
} NameUnion;
typedef struct {
    NameUnion name;
    f32 x, y;
    s32 width, height;
    f32 from_x, from_y;
    s16 state;
    u8 pad2A[0xA];
    u16 u, v, u2, v2;
    s32 sprite;
    s32 active;
    u8 pad44[0xC];
} Item; /* size 0x50 */
typedef struct {
    s32 time;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 stage;
    f32 reach;
    s32 unk18;
    u8 pad1C[0x4];
    Handle unk20;
    Handle unk30;
} Scene;
typedef struct {
    char *name;
    u16 u, v, w, h;
} Picture;
typedef struct {
    struct {
        s32 picture;
        s32 done;
    } entries[32];
    s32 count;
    s32 left;
    s32 picture;
    s32 pad10C;
} List; /* size 0x110 */
typedef struct {
    u16 u, v;
} Corner;
typedef struct {
    s128 name;
    u8 pad10[0x30];
} Stage; /* size 0x40 */

void func_0018EDB8(s32);
void pack_prefetch(s128);
void stage_timer_start(s32);
s32 func_0019E7D8(s32);
void func_0019EA20(s32, s32);
void background_color_set(s32, s32, s32, s32);
void func_001A4128(List *, s32);
s32 func_001A4198(s32);
s128 name_from_text(char *);
void mode_norma_camera_make(void);
void mode_norma_items_hide(void);
void *mode_norma_items_make(void);
void func_001AC130(s32);
void func_001AC158(s32, s16);
void func_001AC180(s32);
void mode_norma_set_counts(s32, s32);
void mode_norma_pipocchi_init(void);
void mode_norma_player_init(void);
s128 func_001AD390(s128, s128, s128, s128);
void scene_start(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
s32 func_001BB198(s32);
s32 func_001BB1D8(s32);
s32 func_001BB1F8(s32);
s32 func_001BB2A8(s32);
f32 func_001BD340(s32);
Handle func_001BD4C0(Handle, f32, f32, f32);
void func_001BE118(void);
s32 func_001C6808(s32);
void fade_stop(void);
void func_001D29B8(s32);
void func_001D3BC0(void);
Picture *func_00224510(u32);
Handle window_none(void);
void cameras_reset(void);
void func_00279DF0(void);
void pipocchi_check_present(void);
s32 pipocchi_is_present(void);
extern Stage D_003B02A0[];
extern u16 D_003DF9C0[][2];
extern Item D_003DFA10[];
extern Scene D_003DFF60;
extern s128 D_004FABB0, D_004FABC0, D_004FABD0;

/* The start of the screen that shows a stage before it begins: its number, the count of what is left to catch and the pictures. */
void mode_norma_start(void) {
    List list;
    s32 total, best, found, needed;
    s32 special;

    func_001BE118();
    D_003B20A0.map = 0x73;
    D_003B20A0.stage = 0x21;
    pipocchi_check_present();
    D_003DFF60.time = 0;
    D_003DFF60.unkC = 0;
    D_003DFF60.stage = func_0019E7D8(D_003B20A0.unk84);
    D_003DFF60.reach = 100.0f;
    D_003DFF60.unk18 = 0;
    func_001A4128(&list, D_003DFF60.stage);
    mode_norma_items_hide();
    background_color_set(0, 0, 0, 0);
    stage_timer_start(D_003DFF60.stage);
    func_00279DF0();
    func_001AD390(D_004FABB0, 0, 0, 0);
    D_003B20A0.map = 0x73;
    D_003B20A0.stage = 0x21;
    background_color_set(0, 0, 0, 0);
    scene_start(0x80073);
    func_0019EA20(0x73, 0);
    if (D_003B20A0.sound_on) {
        channel_play(1, 0x34, 0);
    }
    special = 0;
    total = func_001BB1D8(D_003DFF60.stage);
    best = func_001BB1F8(D_003DFF60.stage);
    if (D_003E0660.unk4 == 1) {
        best = total - best;
    } else {
        best = total;
    }
    found = func_001BB2A8(D_003DFF60.stage);
    needed = func_001BB198(D_003DFF60.stage);
    if (D_003DFF60.stage == 25) {
        special = D_003E0660.unk18 < 25;
    }
    if (D_003DFF60.stage == 27 && D_003E0660.unk18 < 27) {
        special = 1;
    }
    if (D_003DFF60.stage == 28 || D_003DFF60.stage == 29) {
        special = 1;
    }
    if (D_003B20A0.unkCC) {
        special = D_003DFF60.stage == 28 || D_003DFF60.stage == 29;
    }
    if (special) {
        D_003DFA10[0].name.v = D_004FABC0;
#ifndef VERSION_SCPS_15025
        D_003DFA10[0].width = 0x180;
        D_003DFA10[0].height = 0x60;
        D_003DFA10[0].u2 = 0x1000;
        D_003DFA10[0].v2 = 0x400;
#endif
    } else {
        D_003DFA10[0].name.v = D_004FABD0;
#ifndef VERSION_SCPS_15025
        D_003DFA10[0].width = 0x200;
        D_003DFA10[0].height = 0x40;
        D_003DFA10[0].u2 = 0x2000;
        D_003DFA10[0].v2 = 0x400;
#endif
    }
    if (!D_003B20A0.unkCC) {
        if (special) {
            func_001AC130(0);
#ifdef VERSION_SCPS_15025
            func_001AC130(2);
#else
            func_001AC158(3, 6);
#endif
            func_001AC158(5, 4);
        } else if (func_001C6808(D_003DFF60.stage)) {
#ifdef VERSION_SCPS_15025
            func_001AC130(0);
            func_001AC130(1);
#endif
            func_001AC158(3, 6);
            func_001AC130(2);
            func_001AC158(5, 4);
        } else if (total == found) {
            func_001AC130(12);
            func_001AC130(13);
#ifdef VERSION_SCPS_15025
            func_001AC130(11);
            func_001AC130(14);
#endif
            mode_norma_set_counts(found, best);
        } else if (found >= needed) {
            func_001AC130(12);
#ifdef VERSION_SCPS_15025
            func_001AC130(11);
            func_001AC130(14);
#endif
            mode_norma_set_counts(found, best);
        } else {
            func_001AC130(0);
#ifdef VERSION_SCPS_15025
            func_001AC130(1);
#endif
            func_001AC130(2);
            func_001AC158(4, 4);
            func_001AC158(5, 4);
            mode_norma_set_counts(found, best);
        }
        {
            Item *item = &D_003DFA10[15];
            Picture *picture;
            s32 which;

            which = func_001A4198(list.picture);
            if (special) {
                which = func_001A4198(14);
            }
            picture = func_00224510(which);
            item->name.v = name_from_text(picture->name);
            if (func_001C6808(D_003DFF60.stage) || special) {
                item->width = 0x48;
                item->height = 0x48;
                item->x = 0.5f;
                item->y = 0.7678f;
            } else {
                item->width = 0x30;
                item->height = 0x30;
                item->x = 0.375f;
                item->y = 0.7678f;
            }
            item->u = picture->u << 4;
            item->v = picture->v << 4;
            item->u2 = picture->w << 4;
            item->v2 = picture->h << 4;
        }
        func_001AC158(15, 5);
    } else if (special) {
        func_001AC130(0);
#ifdef VERSION_SCPS_15025
        func_001AC130(2);
#else
        func_001AC158(3, 6);
#endif
    } else {
        if (func_001C6808(D_003DFF60.stage)) {
            func_001AC158(3, 6);
#ifdef VERSION_SCPS_15025
        }
        func_001AC130(0);
        func_001AC130(1);
        func_001AC130(2);
        func_001AC158(5, 4);
#else
        } else {
            func_001AC130(0);
        }
        func_001AC130(2);
        func_001AC158(5, 4);
#endif
    }
    {
        Item *first = &D_003DFA10[4];
        Item *second = &D_003DFA10[5];
#ifndef VERSION_SCPS_15025
        Item *word = &D_003DFA10[2];
#endif
        s32 digit;

        digit = list.left / 10;
        first->u = D_003DF9C0[digit][0];
        first->v = D_003DF9C0[digit][1];
        digit = list.left % 10;
        if (func_001C6808(D_003DFF60.stage)) {
            digit = 1;
        }
        second->u = D_003DF9C0[digit][0];
        second->v = D_003DF9C0[digit][1];
#ifndef VERSION_SCPS_15025
        if (list.left == 1 || func_001C6808(D_003DFF60.stage)) {
            word->u = 0x1000;
            word->v = 0x400;
            word->u2 = 0xC00;
            word->width = 0xC0;
            word->height = 0x40;
        } else {
            word->u = 0;
            word->v = 0x400;
            word->u2 = 0xD40;
            word->width = 0xD4;
            word->height = 0x40;
        }
#endif
    }
    mode_norma_items_make();
    {
        Item *item = &D_003DFA10[0];

        item->state = 2;
        if (D_003B20A0.unkCC) {
#ifdef VERSION_SCPS_15025
            if (list.left >= 10) {
                item->from_x = 0.265625f;
            } else {
                item->from_x = 0.3671875f;
            }
            item->from_y = 0.5f;
        } else {
            item->from_x = 0.375f;
            item->from_y = special ? 0.4f : 0.214f;
        }
#else
            if (special) {
                item->from_x = 0.5f;
                item->from_y = 0.55f;
            } else {
                item->from_x = 0.515625f;
                item->from_y = 0.4f;
            }
        } else {
            f32 x = 0.5f;

            if (special) {
                item->from_x = x;
                item->from_y = 0.4f;
            } else {
                item->from_x = x;
                item->from_y = 0.2f;
            }
        }
#endif
        item->x = item->from_x - 1.0f;
        item->y = item->from_y;
    }
    {
        Item *item = &D_003DFA10[3];

        item->state = 6;
        if (!D_003B20A0.unkCC) {
            item->x = BY_VERSION(0.5f, 0.35625f);
            item->y = BY_VERSION(0.2f, 0.5f);
        } else {
            item->x = BY_VERSION(0.5f, 0.20625002f);
            item->y = BY_VERSION(0.4f, 0.62f);
        }
    }
    {
        Item *back = &D_003DFA10[13];
        Item *item = &D_003DFA10[2];

        back->state = 2;
        back->from_x = 0.209375f;
        back->from_y = 0.3392857f;
        back->y = back->from_y;
        back->x = back->from_x - 1.0f;
        item->state = 2;
        if (D_003B20A0.unkCC) {
            if (special) {
                item->from_x = BY_VERSION(0.5f, 0.625f);
                item->from_y = 0.5f;
            } else {
                item->from_x = BY_VERSION(0.69921875f, 0.4375f);
                item->from_y = BY_VERSION(0.60714281f, 0.6428571f);
            }
        } else {
            item->from_x = BY_VERSION(0.5f, 0.625f);
            if (special) {
                item->from_y = 0.4f;
            } else {
                item->from_y = BY_VERSION(0.57599992f, 0.546f);
            }
        }
        item->x = item->from_x + 1.0f;
        item->y = item->from_y;
    }
    {
        Item *item = &D_003DFA10[1];

        item->state = 2;
        if (D_003B20A0.unkCC) {
            if (list.left >= 10) {
                item->from_x = 0.890625f;
            } else {
                item->from_x = 0.8046875f;
            }
            item->from_y = 0.5f;
        } else {
            item->from_x = 0.718f;
            item->from_y = 0.392f;
        }
        item->x = item->from_x + 1.0f;
        item->y = item->from_y;
    }
    {
        Item *item = &D_003DFA10[6];
        Item *item7 = &D_003DFA10[7];
        Item *item8 = &D_003DFA10[8];
        Item *item9 = &D_003DFA10[9];
        Item *item10 = &D_003DFA10[10];

        item->x = 0.449f;
        item->y = 0.73214f;
        item7->x = 0.5039f;
        item7->y = 0.73214f;
        item8->x = 0.5469f;
        item8->y = 0.76785f;
        item9->x = 0.5898f;
        item9->y = 0.80357f;
        item10->x = 0.6445f;
        item10->y = 0.80357f;
    }
    {
        Item *item = &D_003DFA10[4];

        if (D_003B20A0.unkCC) {
            item->x = BY_VERSION(0.203125f, 0.484375f);
            item->y = BY_VERSION(0.60714281f, 0.46428f);
        } else {
            item->x = BY_VERSION(0.40625f, 0.3125f);
            item->y = 0.3821f;
        }
    }
    {
        Item *item = &D_003DFA10[5];

        if (D_003B20A0.unkCC) {
            if (list.left >= 10) {
                item->x = BY_VERSION(0.390625f, 0.671875f);
            } else {
                item->x = BY_VERSION(0.390625f, 0.585937f);
            }
            item->y = BY_VERSION(0.60714281f, 0.46428f);
        } else {
#ifdef VERSION_SCPS_15025
            item->x = 0.5f;
            item->y = 0.3821f;
#else
            if (list.left >= 10) {
                item->x = 0.59375f;
                item->y = 0.3821f;
            } else {
                item->x = 0.5f;
                item->y = 0.3821f;
            }
#endif
        }
    }
    if (list.left < 10) {
        func_001AC180(4);
    }
    if (special) {
        func_001AC180(5);
    }
    if (D_003B20A0.unkCC) {
        D_003DFF60.unk20 = func_001BD4C0(D_003DFF60.unk20, 0.546875f, 0.8035714f, func_001BD340(D_003DFF60.stage));
        D_003DFF60.unk30 = func_001BD4C0(D_003DFF60.unk30, BY_VERSION(0.5f, 0.2421875f), 128.0f / SCREEN_HEIGHT, 0.0f);
    } else {
        D_003DFF60.unk20 = D_003DFF60.unk30 = window_none();
    }
    func_001D3BC0();
    func_001D29B8(0);
    func_0018EDB8(4);
    cameras_reset();
    mode_norma_camera_make();
    pack_prefetch(D_003B02A0[D_003B20A0.unk84].name);
    if (pipocchi_is_present()) {
        mode_norma_pipocchi_init();
    }
    mode_norma_player_init();
    fade_stop();
    channel_start(1);
}
