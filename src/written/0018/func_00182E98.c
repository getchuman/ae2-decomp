#include "common.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

void func_00182DE8(s32);
void func_00183498(void);
void func_0018F5F0(s32, s128, s32);
void func_0018F720(s32, s128, f32);
void func_00194220(s128, f32, f32);
void func_00194AB0(s128);
f32 func_00194AE0(s128, s32);
s128 name_from_text(const char *);
s32 voice_play_number(s32);
Pair64 mes_make(s128, s128, s128);
void func_002389C0(s32, s32);
Pair64 query_make(s128);
void query_send_set_rect(s32, s128);
void *func_00249260(void *, void *);
void func_002499A8(s32, s128);
void win_post(void *, s128, s128);
void WinSetPos(s32, s128);
void WinSetSize(s32, s128);
void WinSetMargin(s32, s128);

extern s128 D_004F7920;
extern s128 D_004F7930;
typedef struct {
    const char *name;
    f32 x, y, width, height;
    s32 mode;
    s32 side;
    s32 duration;
    s32 soundId;
    s32 skippable;
} Event;

typedef struct {
    u8 p0[0x40];
    Pair64 pair;
    Event *event;
    s32 elapsed;
    u8 p1[0x24];
    s32 left, right, pending, active;
    s32 skip;
    u8 pad90[8];
    s32 frames;
} T005368D0;
extern T005368D0 D_005368D0;

s32 func_00182E98(Event *arg0) {
    Pair64 textBox;
    Pair64 choice;
    Pair64 menu;
    s128 name;
    s32 sound;
    s32 mode;
    s32 actor;

    D_005368D0.event = arg0;
    if (D_005368D0.skip && arg0->skippable) {
        return 0;
    }
    mode = arg0->mode;
    if ((u32) (mode - 1) < 9U) {
        switch (mode) {
        case 1:
            textBox = mes_make(name_from_text(arg0->name), vec_set(arg0->x, arg0->y, 0.0f, 0.0f), vec_set(arg0->width, arg0->height, 0.0f, 0.0f));
            D_005368D0.pair = textBox;
            break;
        case 3:
            choice = query_make(name_from_text(arg0->name));
            D_005368D0.pair = choice;
            query_send_set_rect((s32) &D_005368D0.pair, vec_set(0.1f, 0.58f, 0.8f, 0.35f));
            win_post(&D_005368D0.pair, D_004F7920, vec_set(0.55f, 0.0f, 0.0f, 0.0f));
            func_00249260(&menu, &D_005368D0.pair);
            func_002389C0((s32) &menu, 0);
            WinSetPos((s32) &menu, vec_set(0.1f, 0.59f, 0.0f, 0.0f));
            WinSetSize((s32) &menu, vec_set(0.799839f, 0.378935f, 0.0f, 0.0f));
            WinSetMargin((s32) &menu, vec_set(0.07f, 0.065f, 0.0f, 0.0f));
            func_002499A8((s32) &D_005368D0.pair, D_004F7930);
            break;
        case 4:
            func_00182DE8(arg0->side);
            break;
        case 2:
            name = name_from_text(arg0->name);
            func_00194220(name, 0.5f, 0.7f);
            func_00194AE0(name, 1);
            func_00194AB0(name);
            D_005368D0.elapsed = 0;
            sound = arg0->soundId;
            if (sound > 0) {
                voice_play_number(sound);
            }
            break;
        case 5:
            if (arg0->side == 0) {
                actor = D_005368D0.right;
            } else {
                actor = D_005368D0.left;
            }
            if (actor >= 0) {
                func_0018F5F0(actor, name_from_text(arg0->name), 0xA);
            }
            break;
        case 6:
            if (arg0->side == 0) {
                actor = D_005368D0.right;
            } else {
                actor = D_005368D0.left;
            }
            if (actor >= 0) {
                func_0018F720(actor, name_from_text(arg0->name), PER_FRAME(1.0f));
            }
            break;
        case 8:
            D_005368D0.elapsed = 0;
            break;
        case 7:
            D_005368D0.pending = FRAMES_DOWN((s32) arg0->duration);
            D_005368D0.active = 0;
            break;
        case 9:
            func_00183498();
            break;
        }
        goto out;
    }
    return -1;
out:
    return 0;
}

extern s32 D_003E01C4[];
extern u8 D_00536910[];
void func_001945A0(s128);
s32 voice_free(void);
void window_close(void *);
s32 func_002385D0(void *);
s32 func_002491A0(void *);

s32 mode_befnorma_event_update(void) {
    Event *ev = D_005368D0.event;

    if (ev->skippable && D_005368D0.skip) {
        return func_00182E98(ev + 1);
    }
    if ((D_003E01C4[0] & 8) && D_005368D0.frames > FRAMES(120)) {
        D_005368D0.pending = 0;
        D_005368D0.skip = 1;
        if (ev->skippable) {
            D_005368D0.elapsed += 0xFFFF;
            voice_free();
        }
    }
    switch (ev->mode) {
    case 1:
        if (func_002385D0(D_00536910) == 1) {
            window_close(D_00536910);
            return func_00182E98(ev + 1);
        }
        break;
    case 3:
        switch (func_002491A0(D_00536910)) {
        case 0:
            break;
        case 1:
            window_close(D_00536910);
            return -2;
        case 2:
            window_close(D_00536910);
            return -3;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
        return func_00182E98(ev + 1);
    case 2:
        if (D_005368D0.elapsed++ > FRAMES_DOWN(ev->duration)) {
            func_001945A0(name_from_text(ev->name));
            return func_00182E98(ev + 1);
        }
        break;
    case 8:
        if (D_005368D0.elapsed++ > FRAMES_DOWN(ev->duration)) {
            return func_00182E98(ev + 1);
        }
        break;
    }
    return 0;
}
