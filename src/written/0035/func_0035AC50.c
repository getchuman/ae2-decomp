#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"

void func_00184750(s32);
void func_001847A0(s32);
s32 func_00184D20(s32, s128);
void func_00191DE0(s128, s128, s32, s32);
void func_001B6C00(s32, s128, s128);
s128 func_001B79C0(s32);
void func_001C8260(s128, s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00359570(s32, s32);
void func_0035AB98(s32);
void func_0035ABD8(s32);
extern s32 D_003B215C[];
extern s128 D_005277B0[], D_00527970[], D_00527980[];
extern s128 D_00527990[], D_005279A0[], D_005279B0[];
extern s128 D_005279C0[], D_005279D0[], D_005279E0[];
extern s128 D_005279F0[], D_00527A00[], D_00527A10[];
extern s128 D_00527A20[], D_00527A30[];

typedef struct {
    u8 pad[0x24];
    s32 id, mode;
    f32 rate, time;
    s32 prev;
    f32 prevTime, weight, step;
} Animation;

/* Select an animation and update the state used for the next transition.
 * Matching device: register assignments, volatile accesses and empty
 * scheduling barriers keep the inlined animation updates in retail order.
 * Some states share the trailing part of a transition. */
void func_0035AC50(s32 arg0, s32 arg1) {
    register volatile Animation *anim __asm__("$2");
    register volatile Animation *anim8 __asm__("$5");
    register s128 zero __asm__("$2");
    register f32 rate __asm__("$f2");
    f32 speed;
    f32 frame;
    register f32 frame2 __asm__("$f1");
    f32 step;
    register f32 step2 __asm__("$f0");
    register s32 prev __asm__("$3");
    register s32 prev2 __asm__("$5");
    register s32 prev3 __asm__("$4");
    register s32 mode __asm__("$3");
    s32 mode4;
    s32 id;
    s32 id4;
    s128 delta;
    register s32 mode10 __asm__("$6");
    register s32 mode8 __asm__("$6");
    s32 id8;
    s32 next8;
    register s32 next9 __asm__("$4");
    s32 item;
    s32 self = arg0 + 0x7260;

    M2C_FIELD(arg0, s32 *, 0x716C) = 0;
    switch (arg1) {
    case 2:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        rate = 1.f;
        __asm__("" : "+f"(rate) : : "memory");
        prev = anim->id;
        frame = anim->time;
        step = 0.1f;
        anim->rate = rate;
        anim->prev = prev;
        anim->prevTime = frame;
        anim->id = 1;
        anim->step = step;
        anim->time = 0;
        anim->mode = arg1;
        __asm__ volatile("" ::: "memory");
        ((Animation *)anim)->weight = rate;
        break;
    case 1:
        rate = 1.f;
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__("" : "+r"(anim));
        prev = anim->id;
        frame = anim->time;
        __asm__ volatile("" ::: "memory");
        step = 0.1f;
        anim->rate = rate;
        anim->prev = prev;
        anim->prevTime = frame;
        anim->mode = 2;
        anim->step = step;
        __asm__ volatile("" ::: "memory");
        ((Animation *)anim)->id = 0;
        goto clear;
    case 13:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__("" : "+r"(anim));
        __asm__ volatile("");
        rate = 1.f;
        __asm__("" : "+f"(rate));
        prev2 = anim->id;
        mode = 1;
        frame2 = anim->time;
        id = 11;
        goto blend;
    case 6:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        rate = 1.f;
        __asm__("" : "+f"(rate) : : "memory");
        prev = anim->id;
        frame = anim->time;
        step = 0.1f;
        anim->rate = rate;
        anim->prev = prev;
        anim->prevTime = frame;
        anim->mode = 1;
        anim->step = step;
        anim->id = arg1;
clear:
        anim->time = 0;
        anim->weight = rate;
        zero = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s128 *, 0x170) = zero;
        break;
    case 7:
        anim = (void *)arg0 + 0x1D0;
        speed = 1.f;
        mode4 = 1;
        id4 = 7;
        goto play;
    case 3:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__("" : "+r"(anim));
        __asm__ volatile("");
        anim->id = 2;
        __asm__("" : "+r"(arg0));
        anim->mode = 1;
        anim->rate = 1.f;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = 4;
        anim->time = 0;
        anim->weight = 0;
        M2C_FIELD(arg0, volatile s32 *, 0x7170) = 0;
        func_00359570(arg0 + 0xF40, 2);
        delta = vec_sub(0, script_arg_of(D_003B2140[0], 5));
        M2C_FIELD(arg0, volatile VecUnion *, 0x150).v = delta;
        M2C_FIELD(arg0, volatile VecUnion *, 0x170).v = vec_scale(vec_normalize(script_arg_of(D_003B2140[0], 5)), 1.8f);
        M2C_FIELD(self, f32 *, 0x68) = 1.0f;
        M2C_FIELD(self, s32 *, 0x60) = 0x172;
        break;
    case 14:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        rate = 1.f;
        __asm__("" : "+f"(rate) : : "memory");
        frame2 = anim->time;
        prev = anim->id;
        step2 = 0.033333332f;
        anim->rate = rate;
        anim->prevTime = frame2;
        anim->step = step2;
        anim->time = 0;
        anim->weight = rate;
        anim->prev = prev;
        anim->mode = 2;
        M2C_FIELD(self, volatile f32 *, 0x68) = 1.5f;
        __asm__ volatile("" ::: "memory");
        ((Animation *)anim)->id = 0;
        break;
    case 8:
        mode8 = 1;
        id8 = 2;
        anim8 = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim8));
        __asm__ volatile("");
        next8 = 255;
        anim8->id = id8;
        ((Animation *)anim8)->mode = mode8;
        M2C_FIELD(arg0, s32 *, 0x7174) = next8;
        M2C_FIELD(arg0, s32 *, 0x716C) = mode8;
        M2C_FIELD(arg0, s32 *, 0x7170) = 0;
        anim8->rate = 1.f;
        anim8->time = 0;
        anim8->weight = 0;
        delta = vec_sub(0, script_arg_of(D_003B2140[0], 5));
        M2C_FIELD(arg0, volatile VecUnion *, 0x150).v = delta;
        M2C_FIELD(arg0, s128 *, 0x170) = vec_scale(vec_normalize(script_arg_of(D_003B2140[0], 5)), 2.0f);
        M2C_FIELD(self, f32 *, 0x68) = 2.0f;
        break;
    case 4:
        anim = (void *)arg0 + 0x1D0;
        speed = 1.f;
        mode4 = 1;
        id4 = 5;
play:
        anim->id = id4;
        anim->mode = mode4;
        anim->rate = speed;
        anim->time = 0;
        anim->weight = 0;
        zero = 0;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = mode4;
        M2C_FIELD(arg0, volatile VecUnion *, 0x170).v = zero;
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = mode4;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s32 *, 0x7170) = 0;
        break;
    case 11:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__("" : "+r"(anim));
        __asm__ volatile("");
        anim->id = 9;
        anim->mode = 1;
        anim->rate = 1.f;
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = 10;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = 1;
        anim->time = 0;
        anim->weight = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s32 *, 0x7170) = 0;
        break;
    case 10:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        mode10 = 1;
        rate = 1.f;
        __asm__("" : "+f"(rate) : : "memory");
        prev3 = anim->id;
        frame2 = anim->time;
        step2 = 0.5f;
        anim->prev = prev3;
        anim->id = 3;
        anim->mode = mode10;
        anim->rate = rate;
        anim->prevTime = frame2;
        anim->step = step2;
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = 11;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = mode10;
        anim->time = 0;
        anim->weight = rate;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s32 *, 0x7170) = 0;
        break;
    case 12:
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        rate = 1.f;
        __asm__("" : "+f"(rate));
        __asm__("" : "+f"(rate));
        prev2 = anim->id;
        mode = 1;
        frame2 = anim->time;
        id = 10;
blend:
        step2 = 0.1f;
        anim->prev = prev2;
        anim->id = id;
        anim->mode = mode;
        anim->rate = rate;
        anim->prevTime = frame2;
        anim->step = step2;
finish:
        anim->time = 0;
        anim->weight = rate;
        zero = 0;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = mode;
        M2C_FIELD(arg0, volatile VecUnion *, 0x170).v = zero;
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = mode;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s32 *, 0x7170) = 0;
        break;
    case 5:
        rate = 1.f;
        __asm__("" : "+f"(rate));
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__("" : "+r"(anim));
        __asm__ volatile("");
        prev3 = anim->id;
        mode = 1;
        frame = anim->time;
        step = 0.1f;
        anim->prev = prev3;
        anim->id = 4;
        anim->mode = mode;
        anim->rate = rate;
        anim->prevTime = frame;
        __asm__ volatile("" ::: "memory");
        ((Animation *)anim)->step = step;
        goto finish;
    case 9:
        speed = 1.f;
        anim = (void *)arg0 + 0x1D0;
        __asm__("" : "+r"(anim));
        __asm__ volatile("");
        anim->id = 8;
        anim->mode = 1;
        __asm__ volatile("" ::: "$4");
        next9 = 11;
        anim->rate = speed;
        anim->time = 0;
        anim->weight = 0;
        zero = 0;
        __asm__("" : "+r"(zero));
        M2C_FIELD(arg0, volatile s32 *, 0x7174) = next9;
        M2C_FIELD(arg0, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(arg0, volatile s32 *, 0x7170) = 0;
        M2C_FIELD(self, volatile s32 *, 0x64) = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(arg0, s128 *, 0x170) = zero;
        break;
    case 255:
        func_00184750(arg0);
        func_001847A0(arg0);
        item = func_00184D20(arg0 + 0x1D0, D_00527970[0]);
        if (item) {
            func_002812C0(D_00527980[0], M2C_FIELD(item, s128 *, 0x30), 0, 2.0f);
        }
        item = func_00184D20(arg0 + 0x1D0, D_00527990[0]);
        if (item) {
            func_002812C0(D_005279A0[0], M2C_FIELD(item, s128 *, 0x30), 0, 2.0f);
        }
        item = func_00184D20(arg0 + 0x1D0, D_005279B0[0]);
        if (item) {
            func_002812C0(D_005279C0[0], M2C_FIELD(item, s128 *, 0x30), 0, 2.0f);
        }
        item = func_00184D20(arg0 + 0x1D0, D_005279D0[0]);
        if (item) {
            func_002812C0(D_005279E0[0], M2C_FIELD(item, s128 *, 0x30), 0, 2.0f);
        }
        item = func_00184D20(arg0 + 0x1D0, D_005279F0[0]);
        if (item) {
            func_002812C0(D_00527A00[0], M2C_FIELD(item, s128 *, 0x30), 0, 2.0f);
        }
        func_002812C0(D_00527A10[0], M2C_FIELD(arg0, s128 *, 0x140), 0, 2.0f);
        func_0035ABD8(arg0);
        func_001B6C00(D_003B215C[0], M2C_FIELD(self, s128 *, 0x20), D_00527A20[0]);
        func_001B79C0(0x183);
        func_0035AB98(arg0);
        zero = 0;
        M2C_FIELD(arg0, s128 *, 0x170) = zero;
        func_001C8260(D_00527A30[0], 0);
        func_001B79C0(0x281);
        func_001B79C0(0x183);
        {
            register f32 a __asm__("$f12") = 3.1f;
            register f32 b __asm__("$f13") = 6.83f;
            register f32 c __asm__("$f14");
            c = 2.0f;
            func_00272058(0x46, a, b, c);
        }
        func_00191DE0(D_005277B0[0], vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 5.0f), 4, 0);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x7150) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7164) = 0;
}
