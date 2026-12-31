#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s8 state;
    s8 shown;
    s32 blinks;                /* 0x04 */
    f32 size;                  /* 0x08 */
    f32 speed;                 /* 0x0C */
    s32 wait;                  /* 0x10 */
    s32 frame;                 /* 0x14 */
} Slot; /* size 0x18 */

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad48[0xF8];
    VecUnion place;            /* 0x140 */
    VecUnion goal;             /* 0x150 */
    VecUnion speed;            /* 0x160 */
    s128 unk170;
    s128 unk180;
    Slot slots[18];            /* 0x190 */
    s128 look;                 /* 0x340 */
    s128 look_goal;            /* 0x350 */
    s8 state;                  /* 0x360 */
    f32 unk364;
    f32 unk368;
} State;

typedef struct {
    s128 unk0;
    s128 name;                 /* 0x10 */
    s128 unk20;
    s128 unk30;
} Key; /* size 0x40 */

extern State D_005382C0;
extern Key D_003B6010[];
extern s128 D_004F7EB0;
extern s128 D_004F7EC0;
extern s128 D_004F7ED0;

void func_0018BF20(s32, s32);
s32 sound_play(s32);
void model_override_texture(s32, s128, s128);



void func_0018B6E8(void) {
    s32 i;

    switch (D_005382C0.state) {
    case 0:
        break;
    case 1:
        D_005382C0.speed.v = (s128) 0;
        break;
    case 2:
        D_005382C0.speed.v = vec_scale(vec_sub_xyz(D_005382C0.goal.v, D_005382C0.place.v), 0.14285714f);
        D_005382C0.speed.f[3] = 1.0f;
        D_005382C0.place.v = vec_add_xyz(D_005382C0.place.v, D_005382C0.speed.v);
        D_005382C0.place.f[3] = 1.0f;
        D_005382C0.speed.f[3] = 1.0f;
        if (vec_x(vec_length(D_005382C0.speed.v)) < 0.0010f) {
            D_005382C0.place.v = D_005382C0.goal.v;
            D_005382C0.speed.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            D_005382C0.state = 3;
        }
        break;
    case 3:
        D_005382C0.speed.v = (s128) 0;
        break;
    case 4:
        D_005382C0.place.v = vec_add_xyz(D_005382C0.place.v, D_005382C0.speed.v);
        D_005382C0.speed.v = vec_add_xyz(D_005382C0.speed.v, vec_set(0.0f, -0.05f, 0.0f, 0.0f));
        if (D_005382C0.place.f[1] < -1.5f) {
            D_005382C0.place.f[1] = -1.5f;
            D_005382C0.speed.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            D_005382C0.state = 1;
        }
        break;
    }
    if (D_005382C0.state == 0 || D_005382C0.state == 1 || D_005382C0.state == 4) {
        return;
    }
    for (i = 0; i < 18; i++) {
        Slot *slot = &D_005382C0.slots[i];

        if (i == 16 || i == 17) {
            continue;
        }
        switch (slot->state) {
        case 0:
            slot->speed = 0.0f;
            break;
        case 1:
            if (--slot->wait <= 0) {
                slot->state = 2;
            }
            break;
        case 6:
            slot->speed = 0.0f;
            slot->size = 1.0f;
            func_0018BF20(i, 1);
            break;
        case 2:
            slot->speed += 0.2f;
            slot->size = float_min(slot->size + slot->speed, 1.0f);
            if (slot->size >= 1.0f) {
                slot->speed = (f32) FRAMES(10);
                slot->state = 3;
                sound_play(2);
            }
            func_0018BF20(i, 1);
            break;
        case 3:
            slot->speed -= 1.0f;
            if (slot->speed <= 0.0f) {
                slot->speed = 0.0f;
                slot->state = 4;
            }
            break;
        case 4:
            slot->speed -= 0.3f;
            slot->size = float_max(slot->size + slot->speed, 0.0f);
            if (slot->size <= 0.0f) {
                if (slot->blinks < 0 || slot->blinks-- >= 2) {
                    slot->state = 5;
                    slot->speed = (slot->blinks & 1) ? (f32) FRAMES(6) : (f32) FRAMES(60);
                } else {
                    slot->state = 0;
                }
                func_0018BF20(i, 0);
            }
            break;
        case 5:
            slot->speed -= 1.0f;
            if (slot->speed <= 0.0f) {
                slot->size = 0.0f;
                slot->state = 2;
                slot->speed = 0.0f;
            }
            break;
        }
    }
    for (i = 0; i < 18; i++) {
        Slot *slot = &D_005382C0.slots[i];
        s128 name;
        s128 color;
        s32 bright;
        s32 lit;

        if (i == 16 && D_005382C0.slots[14].state != 0) {
            continue;
        }
        if (i == 17 && D_005382C0.slots[15].state != 0) {
            continue;
        }
        name = D_003B6010[i].name;
        bright = slot->shown >= 2;
        lit = slot->shown > 0;
        if (bright) {
            color = D_004F7EB0;
        } else if (lit) {
            color = D_004F7EC0;
        } else {
            color = name;
        }
        if (slot->state == 6 || slot->state == 3) {
            color = D_004F7ED0;
        }
        model_override_texture(D_005382C0.unk44, name, color);
        if (slot->shown >= 2) {
            slot->shown--;
        }
    }
    D_005382C0.unk364 = D_005382C0.unk364 * 0.8f + D_005382C0.unk368 * 0.2f;
    D_005382C0.look = vec_add(vec_scale(D_005382C0.look, 0.8f), vec_scale(D_005382C0.look_goal, 0.2f));
}
