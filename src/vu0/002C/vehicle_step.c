#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
    u8 pad40[8];
    f32 size;
    u8 pad4C[4];
    s32 kind;
    u8 pad54[8];
    void *owner;
    u8 pad60[0x10];
    u8 unk70[0x1A8];
    f32 unk218;
    u8 pad21C[0x14];
    VecUnion position;
    s128 last, speed, push, moved, direction, target;
    u8 pad2A0[0x40];
    s128 matrix[4];
    u8 pad320[0xC0];
    s128 unk3E0[4];
    u8 pad420[0x50];
    u8 unk470[0xB0];
    s128 shake, slide;
    f32 brake;
    u8 pad544[0x10];
    f32 turn;
    s32 still;
    u8 pad55C;
    s8 unk55D;
    u8 pad55E[2];
    s8 hit, unk561;
    u8 pad562[2];
    s32 unk564, unk568, unk56C;
    s128 place;
    s32 unk580;
    u8 pad584[0x20];
    s32 unk5A4;
} Vehicle;

typedef struct {
    void (*move)(Vehicle *);
    u8 pad4[0x7C];
} Kind;

void func_0026DB18(void *, s32);
s128 direction_turn_towards(s128, s128, f32);
void camera_transform_look(s32, s128 *);
s32 effect_make_turned(s128, s128, s128, f32);
s32 sound_play(s32);
void vehicle_move(Vehicle *);
void vehicle_repair(Vehicle *, s32);
void func_00359698(void *);

extern s128 D_0051FCD0;
extern Kind D_004D5A68[];
extern f32 D_00535940, D_00535944;

/* a fraction as a script value */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

static inline void push_matrix(VecUnion *rows) {
    script_push(rows[0].v);
    script_push(rows[1].v);
    script_push(rows[2].v);
    script_push(rows[3].v);
}

/* sends the message 12 with the matrix to an object */
static inline void send_place(void *receiver, VecUnion *rows) {
    script_begin();
    push_matrix(rows);
    script_push((s128) 0);
    script_push(script_float(0.0f));
    SCRIPT_RECEIVER(receiver)(receiver, 0xC, (s128) 0);
    script_end();
}

/* matching device: the way is copied, so that it is read before the row */
static inline void move_back(s128 *matrix, s128 way) {
    s128 w = way;

    matrix[3] = vec_sub_xyz(matrix[3], w);
    camera_transform_look(-1, matrix);
}

/* The fast memory of the processor. */
typedef struct {
    u8 pad0[0x210];
    VecUnion matrix[4];
} Scratch;
#define SCRATCH ((Scratch *) 0x70003000)

void vehicle_step(Vehicle *p) {
    VecUnion push, length, far;
    s128 matrix[4];
    s128 way;

    if (p->unk3C == 0 || D_003B20A0.pause != 0) {
        return;
    }
    func_0026DB18(p->unk70, 0);
    p->last = p->position.v;
    if (D_00535940 == 0.0f && D_00535944 == 0.0f) {
        p->still = int_clamp(p->still + 1, 0, 0x400);
    } else {
        p->still = 0;
    }
    if (p->unk5A4 != 0) {
        f32 range = p->size * 0.03f;
        f32 x = random_unit() * -2.0f * range + range;

        p->shake = vec_set(x, 0.0f, range * (random_unit() * -2.0f + 1.0f), 0.0f);
        p->unk218 = 0.0f;
        if (--p->unk5A4 <= 0) {
            p->unk218 = 1.0f;
        }
    } else {
        D_004D5A68[p->kind].move(p);
        p->shake = 0;
    }
    p->push = 0;
    length.v = vec_length(p->slide);
    if (length.f[0] > 0.05f) {
        p->position.v = vec_add_xyz(p->position.v, p->slide);
        p->slide = vec_scale(p->slide, p->brake);
    }
    push.v = p->push;
    p->direction = direction_turn_towards(p->direction, p->target, p->turn);
    p->moved = 0;
    vehicle_move(p);
    p->position.v = vec_add_xyz(p->position.v, p->moved);
    p->matrix[3] = vec_add_xyz(p->matrix[3], p->moved);
    if (p->unk5A4 == 0) {
        p->position.v = vec_add_xyz(p->position.v, p->speed);
        way = p->push;
        p->position.v = vec_add_xyz(p->position.v, way);
        p->position.f[3] = 1.0f;
        far.v = vec_length(push.v);
        if (far.f[0] != 0.0f) {
            mat_copy(matrix, p->unk3E0);
            move_back(matrix, way);
        }
    }
    p->unk55D = 0;
    if (p->unk580 != 0) {
        p->unk580--;
    }
    if (p->unk564 > 0) {
        p->unk564--;
        p->unk580 = FRAMES(8);
    }
    if (p->hit != 0) {
        p->unk568 += 7;
        p->unk56C++;
        if (p->unk56C % 4 == 2) {
            effect_make_turned(D_0051FCD0, p->place, (s128) 0, 0.7f);
            sound_play(0x894);
        }
        if (p->unk568 >= FRAMES(0x32)) {
            vehicle_repair(p, 2);
            p->unk568 = 0;
            p->unk56C = 0;
        }
    } else if (p->unk568 != 0 && --p->unk568 <= 0) {
        p->unk56C = 0;
    }
    p->hit = 0;
    if (p->unk561 != 0) {
        p->unk561--;
    }
    func_00359698(p->unk470);
    if (p->owner != 0) {
        mat_copy((void *) 0x70003210, p->matrix);
        SCRATCH->matrix[3].v = vec_add(SCRATCH->matrix[3].v, p->speed);
        send_place(p->owner, (VecUnion *) 0x70003210);
    }
}
