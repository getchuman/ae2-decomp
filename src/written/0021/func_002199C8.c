#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00238590(void *);
s32 func_00249F10(void *);
void func_0026A560(void *, s128);
void func_0026AA20(void *, s128);
/* Matching device: read the returned handle halves in order. */
typedef struct { volatile s64 a, b; } Pair64;
Pair64 func_0026AC68(s32, u16, u16, u16, u16);
void func_0026B2F8(void *);
void func_0026B3B8(void *, s128);
void func_0026B508(void *);
void func_0026B578(void *, s128);
void func_0026B7B8(void *, s32, s32);

extern s32 D_003B2178[];
extern M2C_UNK D_00514BA0[];

void func_002199C8(void *state, s32 mode) {
    /* Matching device: keep the base, stride and handle offset in s2, s4 and s0. */
    register void *object __asm__("$18") = state;
    Pair64 sp;
    register s32 stride __asm__("$20");
    s32 next;
    register s32 offset __asm__("$16");
    s32 remaining;
    s64 a;
    s64 b;
    s32 slot;
    s32 kind;
    u32 action;
    void *last;
    void *handle;
    void *item;
    void *cursor;

    M2C_FIELD(object, s32 *, 0x30) = 0x64;
    M2C_FIELD(object, s32 *, 0x524) = 0;
    M2C_FIELD(object, s32 *, 0x1C) = 0;
    M2C_FIELD(object, s32 *, 0x10) = 0;
    if (M2C_FIELD(object, s32 *, 4) == 0x197) {
        cursor = object + 0x410;
        remaining = 3;
        do {
            func_0026B2F8(cursor);
            cursor += 0x10;
            remaining -= 1;
        } while (remaining >= 0);
        last = object + 0x4C0;
        if (func_00249F10(last) != 0) {
            func_00238590(last);
        }
        if (M2C_FIELD(object, u16 *, 0x4EE) != 0) {
            action = mode - 0x190;
            if (mode == 0x195) {
                func_002199C8(object, 0x19D);
                return;
            }
            goto dispatch;
        }
        goto select_action;
    }
select_action:
    action = mode - 0x190;
dispatch:
    switch (action) {
    case 9:
        M2C_FIELD(object, s32 *, 4) = mode;
        M2C_FIELD(object, s32 *, 0x4F8) = 0x2450;
        return;
    case 5:
        M2C_FIELD(object, s32 *, 4) = mode;
        M2C_FIELD(object, s32 *, 0x404) = 0x3E8;
        M2C_FIELD(object, s32 *, 0x3C) = 0;
        return;
    case 7:
        M2C_FIELD(object, s32 *, 4) = mode;
        mode = 0;
        M2C_FIELD(object, s32 *, 0x40C) = (s32) D_003B2178[0];
        do {
            stride = mode * 0x10;
            sp = func_0026AC68((s32) D_00514BA0, (((mode * 4 + mode) * 8) + 0x50) & 0xFFF8, 0, 0x28, 0x30);
            kind = 2;
            slot = stride + 0x410;
            handle = object + slot;
            a = sp.a;
            b = sp.b;
            M2C_FIELD(handle, s64 *, 0) = a;
            next = mode + 1;
            M2C_FIELD(handle, s64 *, 8) = b;
            func_0026B7B8(handle, next, kind);
            func_0026B3B8(handle, vec_set(0x1.333332p+0f, 0x1.c28f5cp-3f, 0.0f, 0.0f));
            func_0026A560(handle, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            /* Matching device: recompute the handle offset after the color call. */
            __asm__("" : "+r"(stride));
            if (mode == 0) {
                func_0026AA20(object + 0x410, vec_set(70.0f, 70.0f, 70.0f, 128.0f));
                offset = stride + 0x410;
            } else {
                /* Matching device: retain the packed color in a1. */
                register s128 color __asm__("$5");
                void *p;
                p = handle;
                color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
                __asm__("" : "+r"(color) : "r"(p));
                func_0026AA20(p, color);
                offset = stride + 0x410;
            }
            item = object + offset;
            func_0026B508(item);
            func_0026B578(item, vec_set(1.5f, 1.5f, 0.0f, 0.0f));
            mode = next;
        } while (mode < 4);
        return;
    default:
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 10:
    case 11:
    case 12:
        M2C_FIELD(object, s32 *, 4) = mode;
        return;
    }
}
