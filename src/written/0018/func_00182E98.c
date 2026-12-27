#include "common.h"
#include "mmi.h"
#include "mmi_pair.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00182DE8(s32);
void func_00183498(void);
void func_0018F5F0(s32, s128, s32);
void func_0018F720(s32, s128, f32);
void func_00194220(s128, f32, f32);
void func_00194AB0(s128);
f32 func_00194AE0(s128, s32);
s128 func_001A41B0(const char *);
s32 func_001C6EF0(s32);
Pair64 func_00238348(s128, s128, s128);
void func_002389C0(s32, s32);
Pair64 func_00248AC0(s128);
void func_00249030(s32, s128);
void *func_00249260(void *, void *);
void func_002499A8(s32, s128);
void func_0024B318(void *, s128, s128);
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);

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
    /* Preserve the low handle word in v0 during the copy. */
    register s64 low __asm__("$2");
    Pair64 menu;
    s128 name;
    s32 sound;
    s32 mode;
    /* Match the actor index register. */
    register s32 actor __asm__("$18");
    void *handle;

    D_005368D0.event = arg0;
    if (D_005368D0.skip && arg0->skippable) {
        return 0;
    }
    mode = arg0->mode;
    if ((u32) (mode - 1) < 9U) {
        switch (mode) {
        case 1:
            textBox = func_00238348(func_001A41B0(arg0->name), vec_set(arg0->x, arg0->y, 0.0f, 0.0f), vec_set(arg0->width, arg0->height, 0.0f, 0.0f));
            D_005368D0.pair = textBox;
            break;
        case 3:
            handle = &D_005368D0;
            choice = func_00248AC0(func_001A41B0(arg0->name));
            low = choice.a;
            ((T005368D0 *)handle)->pair.a = low;
            ((T005368D0 *)handle)->pair.b = choice.b;
            {
                /* Preserve the component packing order and registers. */
                register s128 xy __asm__("$2") = ppacw(0.58f, 0.1f);
                s128 zw = pack_pair(0.8f, 0.35f);
                func_00249030((s32) (handle = &((T005368D0 *)handle)->pair), ppacwn(zw, xy));
            }
            func_0024B318(handle, D_004F7920, vec_set(0.55f, 0.0f, 0.0f, 0.0f));
            func_00249260(&menu, handle);
            func_002389C0((s32) &menu, 0);
            func_0024C1D0((s32) &menu, vec_set(0.1f, 0.59f, 0.0f, 0.0f));
            func_0024C240((s32) &menu, vec_set(0.799839f, 0.378935f, 0.0f, 0.0f));
            func_0024C828((s32) &menu, vec_set(0.07f, 0.065f, 0.0f, 0.0f));
            func_002499A8((s32) handle, D_004F7930);
            break;
        case 4:
            func_00182DE8(arg0->side);
            break;
        case 2:
            name = func_001A41B0(arg0->name);
            func_00194220(name, 0.5f, 0.7f);
            func_00194AE0(name, 1);
            func_00194AB0(name);
            D_005368D0.elapsed = 0;
            sound = arg0->soundId;
            if (sound > 0) {
                func_001C6EF0(sound);
            }
            break;
        case 5:
            if (arg0->side == 0) {
                actor = D_005368D0.right;
            } else {
                actor = D_005368D0.left;
            }
            if (actor >= 0) {
                func_0018F5F0(actor, func_001A41B0(arg0->name), 0xA);
            }
            break;
        case 6:
            if (arg0->side == 0) {
                actor = D_005368D0.right;
            } else {
                actor = D_005368D0.left;
            }
            if (actor >= 0) {
                func_0018F720(actor, func_001A41B0(arg0->name), 1.0f);
            }
            break;
        case 8:
            D_005368D0.elapsed = 0;
            break;
        case 7:
            D_005368D0.pending = (s32) arg0->duration;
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
s32 func_001C72A8(void);
void func_00238590(void *);
s32 func_002385D0(void *);
s32 func_002491A0(void *);

s32 func_00183200(void) {
    Event *ev = D_005368D0.event;

    if (ev->skippable && D_005368D0.skip) {
        return func_00182E98(ev + 1);
    }
    if ((D_003E01C4[0] & 8) && D_005368D0.frames > 120) {
        D_005368D0.pending = 0;
        D_005368D0.skip = 1;
        if (ev->skippable) {
            D_005368D0.elapsed += 0xFFFF;
            func_001C72A8();
        }
    }
    switch (ev->mode) {
    case 1:
        if (func_002385D0(D_00536910) == 1) {
            func_00238590(D_00536910);
            return func_00182E98(ev + 1);
        }
        break;
    case 3:
        switch (func_002491A0(D_00536910)) {
        case 0:
            break;
        case 1:
            func_00238590(D_00536910);
            return -2;
        case 2:
            func_00238590(D_00536910);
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
        if (D_005368D0.elapsed++ > ev->duration) {
            func_001945A0(func_001A41B0(ev->name));
            return func_00182E98(ev + 1);
        }
        break;
    case 8:
        if (D_005368D0.elapsed++ > ev->duration) {
            return func_00182E98(ev + 1);
        }
        break;
    }
    return 0;
}
