#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00184750(s32);
void func_001847A0(s32);
void func_00185FD0(s32, s32);
void func_00191DE0(s128, s128, s32, s32);
void func_001B6C00(s32, s128, s128);
void func_001C8260(s128, s32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 func_00281290(s128, s128);
void func_0035ED40(s32);
void func_0035ED48(s32);
void func_0035ED60(s32);
void func_0035F128(s32, s32);
void func_00361638(s32);

extern s32 D_003B215C[];
extern s128 D_00527DC0[];
extern s128 D_00527EA0[];
extern s128 D_00527EB0[];
extern s128 D_00527EC0[];
extern s128 D_00527ED0[];

/* Matching devices: the pins and empty constraints keep the animation
 * pointers in the switch delay slots and separate the vector loads from
 * the animation updates. Volatile accesses retain the original store
 * order. ppacwn supplies the normal gap between dependent MMI packs. */
void func_0035F178(s32 object, s32 newState) {
    f32 distance;
    s32 previous;
    register s32 next __asm__("$7");
    f32 unit;
    register s32 scale __asm__("$2");
    s128 hit;
    s128 normal;
    f32 bestDistance;
    s128 high;
    s128 empty;
    s128 zero;
    s128 origin;
    s128 candidate;
    s128 nearest;
    s128 position;
    s32 zeroBits;
    s32 i;
    s32 actor;
    s32 state;
    s32 idle;
    s32 primary;
    s32 fall;
    s32 land;
    s32 action;
    s32 secondary;
    s32 transition;
    register s32 intro __asm__("$3");
    s32 subAnim;
    s32 source;
    s32 work;
    register s32 animation __asm__("$2");

    actor = object;
    state = newState;
    work = actor + 0x7260;
    M2C_FIELD(actor, s32 *, 0x716C) = 0;
    M2C_FIELD(actor, s32 *, 0x7170) = 0;
    switch (state) {
    case 2:
        func_0035ED48(M2C_FIELD(actor, s32 *, 0x7214));
        intro = actor + 0x1D0;
        __asm__("" : "+r"(intro));
        M2C_FIELD(intro, volatile s32 *, 0x30) = 0;
        __asm__ volatile("" ::: "$2");
        zeroBits = M2C_FIELD(intro, volatile s32 *, 0x30);
        unit = 1.0f;
        __asm__("" : "+r"(zeroBits) :: "$2");
        scale = 0x3C23D70A; /* 0.01f */
        high = ppacw(zeroBits, scale);
        __asm__("" : "+r"(high) :: "memory");
        M2C_FIELD(intro, volatile f32 *, 0x2C) = unit;
        M2C_FIELD(intro, volatile s32 *, 0x24) = state;
        M2C_FIELD(intro, volatile s32 *, 0x28) = 1;
        M2C_FIELD(intro, volatile s32 *, 0x3C) = 0;
        {
            register s128 low __asm__("$3") = ppacw(scale, zeroBits);
            low = ppacwn(high, low);
            M2C_FIELD(actor, VecUnion *, 0x180).v = low;
        }
        M2C_FIELD(work, volatile s32 *, 0xB4) = 1;
        M2C_FIELD(work, volatile s32 *, 0xA4) = 0;
        M2C_FIELD(work, volatile s32 *, 0xAC) = 0;
        M2C_FIELD(work, volatile s32 *, 0xA0) = 0;
        if (M2C_FIELD(actor, s32 *, 0x7150) == 1) {
            func_00281290(D_00527EA0[0], M2C_FIELD(actor, s128 *, 0x140));
        }
        break;
    case 1:
        idle = actor + 0x1D0;
        M2C_FIELD(idle, volatile s32 *, 0x24) = state;
        M2C_FIELD(idle, volatile s32 *, 0x28) = state;
        M2C_FIELD(idle, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(actor, s32 *, 0x7174) = 2;
        M2C_FIELD(idle, volatile s32 *, 0x30) = 0;
        M2C_FIELD(idle, volatile s32 *, 0x3C) = 0;
        M2C_FIELD(actor, s32 *, 0x716C) = state;
        func_00185FD0(object, 0x2461);
        break;
    case 3:
        primary = actor + 0x1D0;
        next = 4;
        subAnim = actor + 0xFC0;
        M2C_FIELD(primary, volatile s32 *, 0x24) = state;
        M2C_FIELD(primary, volatile s32 *, 0x28) = 1;
        M2C_FIELD(primary, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(primary, volatile s32 *, 0x30) = 0;
        M2C_FIELD(primary, volatile s32 *, 0x3C) = 0;
        M2C_FIELD(actor, volatile s32 *, 0x716C) = 1;
        M2C_FIELD(actor, volatile s32 *, 0x7174) = next;
        M2C_FIELD(subAnim, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(subAnim, volatile s32 *, 0x28) = 2;
        M2C_FIELD(subAnim, volatile s32 *, 0x24) = 2;
        M2C_FIELD(subAnim, volatile s32 *, 0x30) = 0;
        M2C_FIELD(subAnim, volatile s32 *, 0x3C) = 0;
        func_00185FD0(object, 0x2462);
        break;
    case 4:
        animation = actor + 0x1D0;
        __asm__("" : "+r"(animation));
        __asm__("" : "+r"(animation));
        __asm__ volatile("");
        M2C_FIELD(animation, volatile s32 *, 0x28) = 1;
        M2C_FIELD(animation, volatile s32 *, 0x24) = state;
        M2C_FIELD(animation, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(actor, s32 *, 0x716C) = 2;
        M2C_FIELD(actor, s32 *, 0x7174) = 5;
        M2C_FIELD(actor, s32 *, 0x7170) = 0x1E;
        goto reset;
    case 5:
        animation = actor + 0xFC0;
        __asm__("" : "+r"(animation));
        __asm__("" : "+r"(animation));
        __asm__ volatile("");
        M2C_FIELD(actor, s32 *, 0x200) = 0;
        M2C_FIELD(actor, s32 *, 0x1F4) = state;
        M2C_FIELD(actor, s32 *, 0x716C) = 1;
        M2C_FIELD(actor, s32 *, 0x7174) = 2;
        M2C_FIELD(animation, f32 *, 0x2C) = 1.0f;
        M2C_FIELD(animation, volatile s32 *, 0x24) = 1;
        M2C_FIELD(animation, volatile s32 *, 0x28) = 2;
        goto reset;
    case 6:
        func_0035ED40(M2C_FIELD(actor, s32 *, 0x7214));
        transition = actor + 0x1D0;

        M2C_FIELD(transition, volatile s32 *, 0x28) = 2;
        M2C_FIELD(transition, volatile s32 *, 0x24) = 2;
        M2C_FIELD(transition, volatile f32 *, 0x2C) = 1.0f;
        previous = M2C_FIELD(actor, s32 *, 0x7150);
        M2C_FIELD(transition, s32 *, 0x3C) = 0;
        M2C_FIELD(transition, volatile s32 *, 0x30) = 0;
        if (previous != state) {
            M2C_FIELD(work, s32 *, 0xA4) = 0;
        }
        break;
    case 7:
        func_0035F128(object, 1);
        break;
    case 8: break;
    case 9:
        fall = actor + 0x1D0;
        M2C_FIELD(fall, volatile s32 *, 0x30) = 0;
        M2C_FIELD(fall, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(fall, volatile s32 *, 0x28) = 2;
        M2C_FIELD(fall, volatile s32 *, 0x24) = 2;
        M2C_FIELD(fall, volatile s32 *, 0x3C) = 0;
        zero = (s128) 0;
        M2C_FIELD(actor, VecUnion *, 0x170).v = zero;
        M2C_FIELD(actor, VecUnion *, 0x180).v = zero;
        if (func_001D2D68(M2C_FIELD(actor, s128 *, 0x140),
                vec_add_to_y(M2C_FIELD(actor, s128 *, 0x140), -50.0f),
                &hit, &normal) == 2) {
            position = hit;
        } else {
            position = vec_add_to_y(M2C_FIELD(actor, s128 *, 0x140), -30.0f);
        }
        M2C_FIELD(work, VecUnion *, 0x90).v = position;
        __asm__ volatile("" ::: "memory");
        land = actor + 0xFC0;
        M2C_FIELD(land, volatile s32 *, 0x30) = 0;
        M2C_FIELD(land, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(land, volatile s32 *, 0x28) = 2;
        M2C_FIELD(land, volatile s32 *, 0x24) = 2;
        __asm__ volatile("" ::: "memory");
        M2C_FIELD(land, s32 *, 0x3C) = 0;
        break;
    case 10:
        animation = actor + 0xFC0;
        __asm__("" : "+r"(animation));
        __asm__("" : "+r"(animation));
        __asm__ volatile("");
        M2C_FIELD(actor, volatile s32 *, 0x7170) = 0x1E;
        M2C_FIELD(actor, s32 *, 0x716C) = 2;
        M2C_FIELD(actor, s32 *, 0x7174) = 2;
        M2C_FIELD(animation, f32 *, 0x2C) = 1.0f;
        M2C_FIELD(animation, volatile s32 *, 0x24) = 1;
        M2C_FIELD(animation, volatile s32 *, 0x28) = 2;
    reset:
        M2C_FIELD(animation, s32 *, 0x3C) = 0;
        M2C_FIELD(animation, volatile s32 *, 0x30) = 0;
        break;
    case 11:
        func_0035ED48(M2C_FIELD(actor, s32 *, 0x7214));
        nearest = (s128) 0;
        bestDistance = -1.0f;
        empty = (s128) 0;
        source = actor + 0x7290;
        i = 3;
        do {
            candidate = M2C_FIELD(source, s128 *, 0);
            if (vec_equal(candidate, empty) == 0) {
                origin = M2C_FIELD(actor, s128 *, 0x140);
                if (bestDistance == -1.0f) {
                    nearest = candidate;
                    bestDistance = vec_x(vec_distance(origin, nearest));
                } else {
                    distance = vec_x(vec_distance(origin, candidate));
                    if (distance < bestDistance) {
                        nearest = candidate;
                        bestDistance = distance;
                    }
                }
            }
            i -= 1;
            source += 0x10;
        } while (i >= 0);
        action = actor + 0x1D0;
        M2C_FIELD(work, volatile s32 *, 0xB4) = 0;
        __asm__("" : "+r"(nearest));
        M2C_FIELD(work, volatile VecUnion *, 0x70).v = nearest;
        M2C_FIELD(action, volatile s32 *, 0x24) = 6;
        M2C_FIELD(action, volatile s32 *, 0x28) = 2;
        M2C_FIELD(action, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(action, volatile s32 *, 0x30) = 0;
        M2C_FIELD(action, volatile s32 *, 0x3C) = 0;
        M2C_FIELD(actor, s32 *, 0x716C) = 0;
        func_00184750(actor);
        M2C_FIELD(work, volatile s32 *, 0xA4) = 0;
        secondary = actor + 0xFC0;
        M2C_FIELD(work, volatile s32 *, 0xA0) = 0;
        M2C_FIELD(work, volatile s32 *, 0xAC) = 0;
        M2C_FIELD(secondary, volatile f32 *, 0x2C) = 1.0f;
        M2C_FIELD(secondary, volatile s32 *, 0x24) = 3;
        M2C_FIELD(secondary, volatile s32 *, 0x28) = 2;
        M2C_FIELD(secondary, volatile s32 *, 0x30) = 0;
        M2C_FIELD(secondary, volatile s32 *, 0x3C) = 0;
        func_00185FD0(actor, 0x2469);
        func_0035F128(actor, 0);
        break;
    case 255:
        func_00184750(object);
        func_001847A0(actor);
        func_00281290(D_00527EB0[0], M2C_FIELD(actor, s128 *, 0x140));
        func_00361638(actor);
        func_0035ED60(actor);
        func_001B6C00(D_003B215C[0], M2C_FIELD(work, s128 *, 0x10), D_00527EC0[0]);
        func_001C8260(D_00527ED0[0], 0);
        {
            register s128 point __asm__("$3") = M2C_FIELD(actor, s128 *, 0x140);
            __asm__("" : "+r"(point));
            func_00191DE0(D_00527DC0[0], vec_add_to_y(point, 5.0f), 4, 0);
        }
        break;
    }
    M2C_FIELD(actor, s32 *, 0x7150) = state;
    M2C_FIELD(actor, s32 *, 0x7164) = 0;
}
