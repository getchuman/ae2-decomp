#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x1D98];
    s32 unk1D98;
    u8 pad1D9C[0x408];
    s32 soundTime;
} Owner;
typedef struct Part {
    s32 state;
    s16 unk4, model, joint;
    u8 padA[6];
    s128 pos;
    u8 pad20[0x30];
    s32 other;
    struct Part *partner;
    s16 unk58;
    u8 pad5A[0x16];
    s32 unk70, unk74, unk78;
    u8 pad7C[4];
    VecUnion speed;
    u8 pad90[0x18];
    Owner *owner;
    u8 padAC[4];
} Part;
typedef struct {
    s128 moved, before;
    u8 pad20[0x1B30];
    Part parts[2];
    u8 pad1CB0[0x550];
} Side;
typedef struct {
    u8 pad0[0x36330];
    Side sides[2];
    u8 pad3A730[0x2A68];
    s32 unk3D198;
} World;
typedef struct {
    u8 pad0[0x1B00];
} Model;

s128 func_0024F548(s128);
void func_0024DF98(void *, s32, s128);
s32 func_0025E5F8(void);
s32 func_001B79C0(s32);
s32 func_001B7A08(s32, s32, s32);

extern World D_0048E300;
extern Model D_0048E580[];

static inline void play_step(Part *part) {
    if (func_0025E5F8() - part->owner->soundTime > 10) {
        if (part->other == 0) {
            func_001B79C0(0x1141);
        } else {
            func_001B79C0(0x1142);
        }
        func_001B7A08(0x3B43, 0xFFF, 0xFFF);
    }
    part->owner->soundTime = func_0025E5F8();
}

/* The place of sides[side].moved. */
static inline s128 *side_moved(s32 side) {
    return (s128 *) (side * (s32) sizeof(Side) + 0x36330 + (u32) &D_0048E300);
}

/* Changes the state of a part. */
void func_0024F0A0(Part *part, s32 state, s32 side) {
    VecUnion lift, speed, length;
    s32 time;

    part->unk74 = 100;
    switch (state) {
    case 0x73:
        part->state = 0x73;
        break;
    case 0x6F:
        part->state = 0x6F;
        break;
    case 0x70:
        part->state = 0x70;
        func_0024DF98(&D_0048E580[part->model], part->joint, func_0024F548(part->pos));
        part->unk58 = 1;
        part->unk70 = 0;
        play_step(part);
        break;
    case 0x71:
        part->state = 0x71;
        play_step(part);
        break;
    case 0x72:
        part->partner->state = 0x72;
        part->state = 0x72;
        func_001B79C0(0x1143);
        if (D_0048E300.unk3D198 != 0) {
            s128 *moved = side_moved(side);

            if (float_abs(*(f32 *) moved) > 0.2f) {
                lift.v = vec_set(0.0f, 0.5f, 0.0f, 0.0f);
            } else {
                lift.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            part->partner->speed.v = part->speed.v = vec_add(*moved, lift.v);
        } else {
            s128 *moved = side_moved(side);

            if (float_abs(*(f32 *) moved) > 0.2f) {
                lift.v = vec_set(0.0f, 0.5f, 0.0f, 0.0f);
            } else {
                lift.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            }
            part->partner->speed.v = part->speed.v = vec_add(*moved, lift.v);
            time = func_0025E5F8() - part->owner->unk1D98;
            speed.v = part->speed.v;
            length.v = vec_length(speed.v);
            if (length.f[0] > 1.5f) {
                part->partner->speed.v = part->speed.v = vec_scale(speed.v, 1.5f / length.f[0]);
            }
            if (time < 6) {
                s128 none = vec_unit_w();

                part->partner->speed.v = part->speed.v = none;
            }
        }
        part->partner->unk78 = part->unk78 = 0;
        break;
    }
}
