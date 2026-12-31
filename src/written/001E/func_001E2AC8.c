#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 pad00[0x10];
    VecUnion position;
} Actor;

typedef struct {
    Actor *actor;
    f32 distance;
    s32 kind;
    s32 padC;
    s128 place;
    s128 ground;
} Target;

typedef struct {
    u8 pad00[0x48];
    Actor *extra;
    s32 extra_kind;
    Target targets[4];
    Target *best;
    s32 count;
    u8 pad118[8];
    s128 position;
} Finder;

s32 func_001E0BA8(void);
s32 func_0028EBD8(s32);
s128 func_0028EDA0(s32);
Actor *func_0028EE38(s32);
Actor *func_002C3208(void);
s32 func_002C3218(void);
s128 func_002C3370(void);
s32 func_002C66B0(void);
extern s32 D_003E08FC[];

static inline s32 int_max_in_place(s32 a, s32 b) {
    s128 wide;

    __asm__("pmaxw %1,%2,%3\n\tsll %0,%1,0" : "=r"(b), "=&r"(wide) : "r"(a), "r"(b));
    return b;
}

void func_001E2B48(Finder *self) {
    auto Target *add(Target *entry) __asm__("func_001E2AC8");
    Target *target = self->targets;
    s128 lift = vec_only_y(5.0f);
    s32 kind;
    s32 rank;
    Actor *extra;
    Finder *owner;
    s32 mode;
    s128 place;
    s128 at;

    /* A function inside the function: the caller passes the frame of the outer one in v0. */
    Target *add(Target *entry) {
        f32 distance = vec_x(vec_distance(self->position, entry->place));

        entry->distance = distance;
        if (distance < self->best->distance) {
            self->best = entry;
        }
        self->count++;
        return entry + 1;
    }

    target->actor = func_002C3208();
    target->ground = func_002C3370();
    mode = func_002C66B0();
    place = func_002C3370();
    if (mode == 3) {
        at = vec_add(place, vec_only_y(20.0f));
    } else {
        at = place;
    }
    target->place = at;
    kind = 3;
    switch (func_002C3218()) {
    case 9:
        kind = 0;
        break;
    case 7:
        kind = 1;
        break;
    case 8:
    case 13:
    case 16:
        kind = 2;
        break;
    case 2:
    case 14:
    case 15:
    case 17:
    case 19:
    case 29:
    case 30:
    case 32:
        kind = 4;
        break;
    case 3:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 43:
        kind = 5;
        break;
    case 4:
    case 5:
    case 6:
    case 10:
    case 11:
    case 27:
    case 28:
    case 33:
    case 34:
    case 35:
    case 39:
    case 40:
    case 41:
    case 44:
    case 45:
        kind = 6;
        break;
    case 12:
    case 37:
    case 42:
    case 48:
        kind = 7;
        break;
    }
    if (func_0028EBD8(4)) {
        kind = int_max_in_place(5, kind);
    }
    target->kind = kind;
    target->distance = vec_x(vec_distance(self->position, target->place));
    self->best = target;
    self->count = 1;
    target++;
    if (func_001E0BA8()) {
        Actor *actor = func_0028EE38(5);

        target->actor = actor;
        if (actor) {
            target->ground = actor->position.v;
            target->place = actor->position.v;
            target->kind = 7;
            target = add(target);
        }
    }
    target->actor = func_0028EE38(6);
    if (target->actor) {
        target->ground = target->actor->position.v;
        target->place = vec_add(target->ground, lift);
        if (func_0028EBD8(6)) {
            rank = 0;
            if (D_003E08FC[0] != 3) {
                f32 speed = vec_x(vec_length(func_0028EDA0(6)));

                rank = 3;
                if (speed > 1.0f) {
                    rank = 5;
                }
            }
        } else {
            rank = -1;
        }
        target->kind = rank;
        target = add(target);
    }
    owner = self;
    extra = owner->extra;
    if (extra) {
        target->actor = extra;
        target->ground = extra->position.v;
        target->place = vec_add(target->ground, lift);
        target->kind = owner->extra_kind;
        add(target);
    }
}
