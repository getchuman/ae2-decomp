#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00184750(s32);
void func_001847A0(s32);
void func_00185E00(s32, s32, s32, f32);
void func_00186108(s32);
void func_001B6C00(s32, s128, s128);
void func_001C8260(s128, s32);
void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00272058(s32, f32, f32, f32);
void func_00280FA0(s32);
void func_00361DF0(s32);
void func_00361E20(void);

extern s32 D_003B215C[];
extern s128 D_005281A0;
extern s128 D_005281B0;

typedef struct {
    u8 pad[0x24];
    s32 id, mode;
    f32 rate, time;
    s32 prev;
    f32 prevTime, weight, step;
} Animation;

/* Set the animation and pending transition for the selected state.
 * Matching devices: keep distinct locals for each path through the switch.
 * The volatile accesses and empty constraints order the record updates and
 * preserve separate base pointers. Some pointers need two constraints so
 * the base calculation can occupy the switch branch delay slot. Register
 * pins keep the shared blend and transition tails on the same operands. */
void func_00361E48(s32 actor, s32 state) {
    f32 rateBlend;
    register s32 old11 __asm__("$5");
    s32 old13;
    register f32 oldTime __asm__("$f1");
    f32 blendStep;
    register s32 id8 __asm__("$4");
    s32 mode23;
    s32 old23;
    f32 prevTime23;
    f32 step23;
    f32 rate23;
    s32 old12;
    f32 prevTime12;
    f32 step12;
    s32 old22;
    f32 prevTime22;
    f32 step22;
    f32 prevTime14;
    f32 step14;
    f32 time19;
    register s32 mode8 __asm__("$5");
    s32 state17;
    s32 mode12;
    s32 mode22;
    s32 mode13;
    volatile Animation *start;
    s32 id17;
    s32 next17;
    s32 mode17;
    s32 mode21;
    s32 next21;
    s32 handle;
    s32 old14;
    s32 handle22;
    s32 handle21;
    f32 setRate;
    s32 setMode;
    s32 nextState;
    s32 animId;
    void *handleSlot21;
    void *handleSlot22;
    void *control;
    void *params;
    volatile Animation *anim8;
    Animation *anim4;
    volatile Animation *anim1;
    volatile Animation *anim12;
    volatile Animation *anim19;
    volatile Animation *anim21;
    volatile Animation *anim23;
    register volatile Animation *anim14 __asm__("$3");
    volatile Animation *anim15;
    register volatile Animation *anim16 __asm__("$3");
    volatile Animation *anim17;
    volatile Animation *anim22;
    register volatile Animation *animation __asm__("$2");
    register volatile Animation *blendAnim __asm__("$2");
    register volatile Animation *resetAnim __asm__("$2");

    control = (void *)actor + 0x7260;
    M2C_FIELD(control, s32 *, 0x14) = 0;
    M2C_FIELD(control, s32 *, 0x74) = 0;
    params = M2C_FIELD(actor, void **, 0x7210);
    switch (state) {
    case 0:
        start = (void *)actor + 0x1D0;
        ((Animation *)start)->mode = 1;
        __asm__ volatile("" ::: "memory");
        start->id = 0;
        ((Animation *)start)->rate = 1.0f;
        start->time = 0;
        start->weight = 0;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 0;
        func_00185E00(actor, state, 1, 1.0f);
        break;

    case 4:
        func_00361DF0(actor);
        anim4 = (void *)actor + 0xFC0;
        anim4->id = 0;
        anim4->mode = 1;
        anim4->time = 62.0f;
        anim4->weight = 0;
        anim4->rate = 1.0f;
        func_00185E00(actor, 0, 2, 1.0f);
        break;

    case 1:
        func_00361E20();
        anim1 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim1));
        anim1->id = 2;
        anim1->mode = state;
        anim1->rate = 1.0f;
        anim1->time = 0;
        anim1->weight = 0;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = state;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        break;

    case 2:
    case 3:
        animation = (void *)actor + 0x1D0;
        __asm__("" : "+r"(animation));
        animation->id = 3;
        animation->mode = 1;
        animation->rate = 1.0f;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 2;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        goto clearTime;
    case 7:
        animation = (void *)actor + 0x1D0;
        setRate = 1.f;
        setMode = 1;
        animId = 5;
        nextState = 8;
        goto setAnimation;
    case 8:
        anim8 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim8));
        __asm__("" : "+r"(anim8));
        __asm__ volatile("");
        id8 = 6;
        mode8 = 2;
        anim8->id = id8;
        anim8->mode = mode8;
        anim8->rate = 1.0f;
        M2C_FIELD(control, volatile s32 *, 0x78) = 1;
        M2C_FIELD(control, volatile s32 *, 0x14) = 1;
        anim8->time = 0;
        M2C_FIELD(actor, volatile s32 *, 0xFD4) = 1;
        __asm__("" : "+r"(anim8));
        ((Animation *)anim8)->weight = 0;
        break;

    case 11:
        blendAnim = (void *)actor + 0x1D0;
        __asm__("" : "+r"(blendAnim));
        __asm__("" : "+r"(blendAnim));
        __asm__ volatile("");
        rateBlend = 1.f;
        __asm__("" : "+f"(rateBlend) : : "memory");
        old11 = blendAnim->id;
        oldTime = blendAnim->time;
        blendStep = 0.1f;
        blendAnim->prev = old11;
        blendAnim->id = 9;
        blendAnim->mode = 1;
        blendAnim->rate = rateBlend;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 2;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        blendAnim->prevTime = oldTime;
        blendAnim->step = blendStep;
        M2C_FIELD(control, volatile s32 *, 0x14) = 1;
        goto blend;
    case 13:
        M2C_FIELD(control, s32 *, 0x78) = 0;
        mode13 = 1;
        blendAnim = (void *)actor + 0x1D0;
        __asm__("" : "+r"(blendAnim));
        __asm__("" : "+r"(blendAnim));
        oldTime = blendAnim->time;
        old13 = blendAnim->id;
        rateBlend = 1.f;
        blendStep = 0.1f;
        blendAnim->prev = old13;
        blendAnim->id = 0xB;
        blendAnim->mode = mode13;
        blendAnim->rate = rateBlend;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0xE;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = mode13;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        blendAnim->prevTime = oldTime;
        blendAnim->step = blendStep;
        M2C_FIELD(control, volatile s32 *, 0x10) = 0;
blend:
        blendAnim->time = 0;
        __asm__ volatile("" ::: "memory");
        ((Animation *)blendAnim)->weight = rateBlend;
        break;

    case 14:
        anim14 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim14));
        __asm__("" : "+r"(anim14));
        old14 = anim14->id;
        anim14->id = 0xC;
        anim14->prev = old14;
        anim14->mode = 1;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0x11;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        prevTime14 = anim14->time;
        __asm__ volatile("" ::: "memory");
        step14 = 0.1f;
        anim14->rate = 1.0f;
        M2C_FIELD(control, volatile s32 *, 0x10) = (s32) (M2C_FIELD(control, s32 *, 0x10) + 1);
        anim14->prevTime = prevTime14;
        anim14->step = step14;
        anim14->time = 0;
        __asm__("" : "+r"(anim14));
        ((Animation *)anim14)->weight = 1.0f;
        break;

    case 15:
        anim15 = (void *)actor + 0x1D0;
        M2C_FIELD(control, volatile s32 *, 0x10) = (s32) (M2C_FIELD(control, s32 *, 0x10) + 1);
        anim15->rate = 1.0f;
        anim15->id = 0xD;
        anim15->mode = 1;
        anim15->time = 0;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0xE;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        anim15->weight = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        break;

    case 16:
        anim16 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim16));
        anim16->time = 0;
        M2C_FIELD(control, volatile s32 *, 0x10) = (s32) (M2C_FIELD(control, s32 *, 0x10) + 1);
        anim16->rate = 1.0f;
        anim16->id = 0xE;
        anim16->mode = 1;
        __asm__ volatile("" ::: "memory");
        anim16->weight = 0;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0xE;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        break;

    case 17:
        anim17 = (void *)actor + 0x1D0;
        mode17 = 1;
        id17 = 0xF;
        next17 = 0x12;
        state17 = 2;
        __asm__("" : "+r"(anim17) : "r"(mode17));
        __asm__("" : "+r"(mode17));
        M2C_FIELD(control, volatile s32 *, 0x78) = mode17;
        anim17->rate = 1.0f;
        anim17->id = id17;
        anim17->mode = mode17;
        anim17->time = 0;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = next17;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = mode17;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        anim17->weight = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(control, s32 *, 0x14) = state17;
        break;

    case 18:
        resetAnim = (void *)actor + 0x1D0;
        __asm__("" : "+r"(resetAnim));
        __asm__("" : "+r"(resetAnim));
        __asm__ volatile("");
        resetAnim->id = 0x10;
        resetAnim->mode = 2;
        resetAnim->rate = 1.0f;
        M2C_FIELD(control, volatile s32 *, 0x14) = 2;
        goto clearBlend;
    case 12:
        rateBlend = 1.0f;
        mode12 = 1;
        anim12 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim12));
        __asm__("" : "+f"(rateBlend) : : "memory");
        old12 = anim12->id;
        prevTime12 = anim12->time;
        step12 = 0.1f;
        anim12->prev = old12;
        anim12->id = 0xA;
        anim12->mode = mode12;
        anim12->rate = rateBlend;
        anim12->prevTime = prevTime12;
        anim12->step = step12;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 2;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = mode12;
        anim12->time = 0;
        __asm__ volatile("" ::: "memory");
        anim12->weight = rateBlend;
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        break;

    case 19:
        M2C_FIELD(control, volatile s32 *, 0x78) = 1;
        func_00272058(0x28, 2.0f, 4.0f, 0.5f);
        anim19 = (void *)actor + 0x1D0;
        __asm__("" : "+r"(anim19));
        time19 = 46.0f;
        anim19->id = 0x11;
        anim19->mode = 1;
        anim19->rate = 1.0f;
        anim19->time = time19;
        anim19->weight = 0;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 0x14;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        M2C_FIELD(actor, VecUnion *, 0x170).v = vec_scale(M2C_FIELD(actor, volatile VecUnion *, 0x170).v, M2C_FIELD(params, f32 *, 0x38));
        M2C_FIELD(actor, VecUnion *, 0x180).v = (s128) 0;
        func_001C8260(D_005281A0, 0);
        break;

    case 20:
        animation = (void *)actor + 0x1D0;
        setRate = 1.f;
        setMode = 1;
        animId = 0x12;
        nextState = 0x15;
setAnimation:
        animation->id = animId;
        __asm__ volatile("" ::: "memory");
        animation->mode = setMode;
        animation->rate = setRate;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = nextState;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = setMode;
clearTime:
        animation->time = 0;
        animation->weight = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        break;

    case 21:
        handleSlot21 = (void *)actor + 0x7178;
        handle21 = M2C_FIELD(handleSlot21, s32 *, 0);
        __asm__("" : "+r"(actor) : "r"(handle21));
        mode21 = 1;
        next21 = 2;
        anim21 = (void *)actor + 0x1D0;
        anim21->id = 0x13;
        anim21->mode = mode21;
        anim21->rate = 1.0f;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = next21;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = mode21;
        anim21->time = 0;
        anim21->weight = 0;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(actor, s32 *, 0x7170) = 0;
        if (handle21 == 0) {
            break;
        }
        func_00280FA0(handle21);
        M2C_FIELD(handleSlot21, s32 *, 0) = 0;
        break;

    case 22:
        handleSlot22 = (void *)actor + 0x7178;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(control, volatile s32 *, 0x78) = 0;
        handle22 = M2C_FIELD(handleSlot22, s32 *, 0);
        if (handle22 == 0) {
            goto begin22;
        }
        func_00280FA0(handle22);
        M2C_FIELD(handleSlot22, s32 *, 0) = 0;
begin22:
        func_00186108(actor);
        M2C_FIELD(actor, VecUnion *, 0x170).v = vec_add(M2C_FIELD(actor, VecUnion *, 0x170).v, vec_scale(M2C_FIELD(actor, VecUnion *, 0x150).v, 0.8f));
        mode22 = 1;
        step22 = 0.1f;
        resetAnim = (void *)actor + 0xFC0;
        __asm__("" : "+r"(resetAnim));
        anim22 = (void *)actor + 0x1D0;
        old22 = anim22->id;
        prevTime22 = anim22->time;
        anim22->prev = old22;
        anim22->id = 0x14;
        anim22->mode = mode22;
        anim22->prevTime = prevTime22;
        anim22->step = step22;
        ((volatile Animation *)anim22)->rate = 1.0f;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = 8;
        ((volatile Animation *)anim22)->time = 0;
        anim22->weight = 1.0f;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = mode22;
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0;
        resetAnim->rate = 1.0f;
        resetAnim->mode = mode22;
        M2C_FIELD(resetAnim, volatile s32 *, 0x14) = 0;
        resetAnim->id = mode22;
clearBlend:
        resetAnim->time = 0;
        __asm__ volatile("" ::: "memory");
        ((Animation *)resetAnim)->weight = 0;
        break;

    case 23:
        M2C_FIELD(control, s32 *, 0x78) = 0;
        func_00361E20();
        func_00184750(actor);
        func_001847A0(actor);
        anim23 = (void *)actor + 0x1D0;
        rate23 = 1.0f;
        old23 = anim23->id;
        prevTime23 = anim23->time;
        anim23->prev = old23;
        mode23 = 1;
        anim23->mode = mode23;
        anim23->id = 0x16;
        anim23->rate = rate23;
        step23 = 0.1f;
        anim23->prevTime = prevTime23;
        anim23->step = step23;
        anim23->time = 0;
        anim23->weight = rate23;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 0;
        func_001B6C00(D_003B215C[0], M2C_FIELD(control, volatile VecUnion *, 0x50).v, D_005281B0);
        break;

    case 255:
        handle = M2C_FIELD(control, s32 *, 0x7C);
        if (handle == 0) {
            break;
        }
        func_001DAC18(handle);
        func_001DAC60(M2C_FIELD(control, volatile s32 *, 0x7C));
        M2C_FIELD(control, volatile s32 *, 0x7C) = 0;
    }
    M2C_FIELD(actor, s32 *, 0x7150) = state;
    M2C_FIELD(actor, s32 *, 0x7164) = 0;
    return;
}
