#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 position;     /* 0x000 */
    u8 pad10[0x80];
    s128 unk90;
    s128 unkA0;
    f32 unkB0;
    s32 padB4;
    f32 unkB8;
    s32 unkBC;
    u8 padC0[0xF0];
    s128 matrix[4];    /* 0x1B0 */
    u8 pad1F0[0xDC];
    s32 flags;         /* 0x2CC */
    u8 pad2D0[0xF0];
    f32 time;          /* 0x3C0 */
    f32 speed;         /* 0x3C4 */
    f32 factor;        /* 0x3C8 */
    f32 bounce;        /* 0x3CC */
    f32 radius;        /* 0x3D0 */
    f32 gravity;       /* 0x3D4 */
    f32 height;        /* 0x3D8 */
    s32 unk3DC;
    f32 angle;         /* 0x3E0 */
    f32 turn;          /* 0x3E4 */
    f32 unk3E8;
    f32 unk3EC;
    s32 unk3F0;
    f32 unk3F4;
    s32 pad3F8[2];
    s128 direction;    /* 0x400 */
} Ball;

f32 float_cos(f32); /* the cosine */
void mat_turn_x(void *, f32);
s128 func_001C9B90(s128, s128, s128);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s128 object_position(s32);
s128 func_00200588(s32);
void camera_shake_at(f32, f32, f32, f32, s32, s128);
s128 func_0031A590(void *, f32, s32, s128);

#define TURN ((void *) 0x70003210)
#define STEP ((void *) 0x70003250)

/* mat_identity with rows that are unions: the compiler then loads the floats of the ball again after it. */
static inline void identity(void *to) {
    VecUnion *row = to;
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%1\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%3\n\tprot3w %0,%0\n\tsq %0,%4"
                     : "=&r"(t), "=m"(row[3].v), "=m"(row[1].v), "=m"(row[0].v), "=m"(row[2].v));
}

/* The point (0, y, 0, 0) if v is zero. As vec_with_y, but the upper half is one operand, and the result stays in its register. */
static inline s128 with_y(s128 v, f32 y) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pcpyld %0,%0,%2" : "=r"(high) : "0"(high), "r"(low));
    return high;
}

/* A ball that flies in a curve: moves it, turns it, and lets it bounce off what it hits. */
void func_00319E08(s32 object, Ball *self) {
    VecUnion motion;
    VecUnion distance;
    VecUnion facing;
    struct {
        s128 v;
    } hit, normal;
    f32 speed;
    f32 x;
    f32 y;
    f32 z;
    s32 moved = 0;
    s128 position;
    s128 forward;
    s128 temp;
    s32 i;

    speed = float_max(self->speed * self->factor, 0.0f);
    motion.v = vec_mul(self->direction, vec_set(speed, speed, speed, 1.0f));
    motion.v = vec_sub_xyz(motion.v, vec_set(0.0f, self->gravity * 0.5f * (self->time * self->time), 0.0f, 1.0f));
    y = low_float(prot3w(self->position));
    x = low_float(self->position);
    z = low_float(pcpyud_a0(self->position));
    self->position = position = vec_set(x, self->height, z, 1.0f);
    self->position = vec_add_xyz(position, motion.v);
    self->height = low_float(prot3w(self->position));
    distance.v = vec_length(vec_sub(object_position(object), self->position));
    self->turn = distance.f[0] * 0.01f;
    self->turn = float_clamp(self->turn, 0.0f, 3.1415926f);
    forward = vec_normalize(func_00200588(self->unkBC));
    self->unk90 = forward;
    self->unkA0 = forward;
    self->unkB0 = 1.0f;
    for (i = 0; i < 1; i++) {
        s128 from = func_0031A590(self, self->radius, i, object_position(object));
        s128 to = func_0031A590(self, self->radius, i, self->position);
        s32 kind = func_001D2D68(from, to, &hit.v, &normal.v);

        if (kind == 2) {
            temp = vec_add_xyz(hit.v, vec_scale(normal.v, self->radius));
            self->height = low_float(prot3w(temp));
            motion.v = vec_add_xyz(hit.v, BY_VERSION(normal.v, ((VecUnion *) &normal)->v));
            motion.v = func_001C9B90(hit.v, motion.v, from);
            temp = vec_sub_xyz(motion.v, from);
            motion.v = vec_add_xyz(motion.v, temp);
            motion.v = vec_normalize(vec_sub_xyz(motion.v, hit.v));
            facing.v = vec_dot(motion.v, vec_axis_y());
            speed = float_abs(facing.f[0]);
            if (speed < float_cos(0.08726645f) && speed != 0.0f) {
                temp = vec_normalize(func_00200588(self->unkBC));
                self->direction = vec_normalize(vec_with_y(temp, 50.0f));
                self->unkB8 = 0.0f;
                camera_shake_at(1.9999999f, 8.0f, 0.0f, 500.0f, 0x10, self->position);
                self->flags |= 0x4000;
            }
            self->factor = float_max(self->bounce * (self->turn * 42.0f), 0.5f);
            moved = 1;
            self->time = 0.0f;
            break;
        }
        if (kind == 1 && i == 0) {
            from = vec_set(low_float(self->position), y, low_float(pcpyud_a0(self->position)), 1.0f);
            if (func_001D2D68(vec_add(from, with_y((s128) 0, self->radius)), vec_sub(from, with_y((s128) 0, 500.0f)), &hit.v, &normal.v) == 1) {
                temp = vec_normalize(func_00200588(self->unkBC));
                self->direction = vec_normalize(vec_with_y(temp, 50.0f));
                self->unkB8 = 0.0f;
                self->time = 0.0f;
                self->factor = 0.0f;
            } else {
                temp = vec_add_xyz(hit.v, with_y((s128) 0, self->radius));
                self->position = temp;
                self->height = low_float(prot3w(temp));
                temp = vec_normalize(func_00200588(self->unkBC));
                self->direction = vec_normalize(vec_with_y(temp, 0.8f));
                moved = 1;
                self->unkB8 = 0.0f;
            }
            break;
        }
    }
    if (moved == 0) {
        self->position = position;
    }
    self->time += 1.0f;
    identity(TURN);
    self->angle = float_mod(self->angle + self->turn * self->unk3F4, 6.2831851f);
    mat_turn_x(STEP, self->angle);
    mat_mul(TURN, TURN, STEP);
    mat_copy(self->matrix, TURN);
}
