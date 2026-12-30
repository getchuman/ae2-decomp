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
typedef struct {
    s16 model, joint;
} Place;
typedef struct Part {
    s32 state;
    s16 unk4;
    Place place;
    u8 padA[6];
    s128 pos;
    s128 moved;
    u8 pad30[0x10];
    s128 unk40;
    s32 other;
    struct Part *partner;
    s16 unk58;
    u8 pad5A[0x16];
    s32 unk70, unk74, unk78;
    u8 pad7C[4];
    VecUnion speed;
    s32 unk90;
    u8 pad94[0x14];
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
typedef struct {
    u8 pad0[0x30];
    s32 pressed[2];
    s32 released[2];
} Buttons;

void func_00223480(const char *, ...);
void func_0024DA88(Model *, s32, s32, s32, s32);
s128 func_0024DE10(Model *, s32);
void func_0024DF98(Model *, s32, s128);
Place func_0024DFE0(World *, s128);
void func_0024EFE0(Part *);
s128 func_0024F548(s128);
s128 func_0024F5C8(s128);
Buttons *func_0024F878(s32);
void func_0024FAE0(Part *, f32, s32);
s32 func_0025E5F8(void);
s32 func_001B79C0(s32);
s32 func_001B7A08(s32, s32, s32);

extern World D_0048E300;
extern Model D_0048E580[];
extern char D_0051AF70[];
extern char D_0051AF88[];
extern char D_0051AFA8[];
extern f32 D_0053567C;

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
        func_0024DF98(&D_0048E580[part->place.model], part->place.joint, func_0024F548(part->pos));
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

static inline s32 pressed(Part *part, s32 side) {
    if (part->other == 0) {
        return func_0024F878(side)->pressed[0];
    }
    return func_0024F878(side)->pressed[1];
}

static inline s32 released(Part *part, s32 side) {
    if (part->other == 0) {
        return func_0024F878(side)->released[0];
    }
    return func_0024F878(side)->released[1];
}

/* One step of a part, by its state. */
void func_0024FF50(Part *part, s32 side) {
    VecUnion before;
    Place hit;
    s32 found, time;

    before.v = part->unk40;
    part->unk90++;
    switch (part->state) {
    case 0x72:
        part->unk78++;
        part->pos = vec_add(part->pos, part->speed.v);
        part->speed.f[1] -= D_0053567C;
        if (part->unk78 == 13) {
            func_001B7A08(0x8A0, 0xFFF, 0xFFF);
            func_001B79C0(0x3B41);
        }
        if (part->unk78 == 40) {
            func_001B79C0(0x3B40);
        }
        hit = func_0024DFE0(&D_0048E300, func_0024F548(part->pos));
        if (hit.model != -1 && hit.joint != -1) {
            found = 0;
            time = pressed(part, side);
            if (part->unk78 < 11) {
                if (part->place.model != hit.model && part->partner->place.model != hit.model && (time > 0 && time < 12)) {
                    found = 1;
                }
            } else {
                found = time > 0 && time < 12;
            }
            if (part->partner->state != 0x72) {
                found = 0;
            }
            if (found == 1) {
                part->place = hit;
                func_0024EFE0(part);
                func_0024F0A0(part, 0x70, side);
                func_0024F0A0(part->partner, 0x6F, side);
            }
        }
        break;
    case 0x73:
        if (pressed(part, side) == 1) {
            hit = func_0024DFE0(&D_0048E300, func_0024F548(part->pos));
            if (hit.model != -1 && hit.joint != -1 && hit.model != part->partner->place.model) {
                part->place = hit;
                func_001B79C0(0x1141);
                func_001B7A08(0x3B43, 0xFFF, 0xFFF);
                func_0024F0A0(part, 0x70, side);
                func_0024F0A0(part->partner, 0x6F, side);
                return;
            }
        }
        break;
    case 0x6F:
        func_00223480(D_0051AF70, part->other);
        func_0024FAE0(part, 0.34f, side);
        if (pressed(part, side) == 1) {
            hit = func_0024DFE0(&D_0048E300, func_0024F548(part->pos));
            if (hit.model != -1 && hit.joint != -1 && hit.model != part->partner->place.model) {
                func_001B79C0(0x1141);
                func_001B7A08(0x3B43, 0xFFF, 0xFFF);
                part->place = hit;
                func_0024F0A0(part, 0x70, side);
                func_0024EFE0(part);
                return;
            }
        }
        if (part->partner->state == 0x6F) {
            func_0024F0A0(part, 0x72, side);
            return;
        }
        break;
    case 0x70:
        part->unk70++;
        func_00223480(D_0051AF88, part->other);
        part->unk40 = vec_add(part->unk40, vec_sub(func_0024F5C8(func_0024DE10(&D_0048E580[part->place.model], part->place.joint)), part->pos));
        func_0024DA88(&D_0048E580[part->place.model], side, part->other, 0x70, part->place.joint);
        switch (part->unk74) {
        case 100:
            if (part->partner->state == 0x70) {
                func_0024F0A0(part, 0x71, side);
                return;
            }
            if (part->partner->state == 0x6F) {
                part->unk74 = 103;
            }
            break;
        case 103:
            if (part->partner->state == 0x70) {
                func_0024F0A0(part, 0x71, side);
                return;
            }
            break;
        }
        if (released(part, side) > 0) {
            func_0024F0A0(part, 0x6F, side);
            if (part->partner->state == 0x71) {
                func_0024F0A0(part->partner, 0x70, side);
            }
            return;
        }
        break;
    case 0x71:
        func_00223480(D_0051AFA8, part->other);
        func_0024DF98(&D_0048E580[part->place.model], part->place.joint, func_0024F548(part->pos));
        func_0024DA88(&D_0048E580[part->place.model], side, part->other, 0x71, part->place.joint);
        func_0024FAE0(part, 0.34f, side);
        if (released(part, side) > 0) {
            func_0024F0A0(part, 0x6F, side);
            return;
        }
        break;
    }
    part->moved = vec_sub(part->unk40, before.v);
}
