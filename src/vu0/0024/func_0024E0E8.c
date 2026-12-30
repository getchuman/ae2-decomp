#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_0048E300.h"

typedef struct {
    u8 pad0[0x3D194];
    s32 unk3D194;
} World;

/* A rope of up to 128 points. The names are guesses. */
typedef struct {
    VecUnion points[128];
    VecUnion old[128];
    VecUnion speeds[128];
    f32 lengths[128];
    s32 unk1A10[2];
    s32 count;
    f32 gravity;
    f32 weight;
} Body;

typedef struct {
    s32 unk0[4];
    Body body;
} Rope;

extern f32 D_00535660;
extern f32 D_0053566C;
extern char D_0051AEF0[];

void func_00223480(char *, ...);
void func_0024DA80(Rope *);

/*
 * matching device: number n of the coordinates of the points. The game adds the size of the head last, after the offset of
 * the coordinate; self->body.points[i].f[1] adds both at once.
 */
typedef struct {
    s32 head[4];
    union {
        f32 f;
        s32 word;
    } coordinate;
} BehindHead;

#define COORDINATE(self, n) (((BehindHead *) ((f32 *) (self) + (n)))->coordinate.f)

/* matching device: the address behind the head is worked out on its own. */
#define BODY(self) ((Body *) ((s128 *) (self) + 1))

/* Moves the points of a rope by one step. The two ends stay where they are. */
void func_0024E0E8(Rope *self) {
    s32 i, n;
    VecUnion first, last;

    func_0024DA80(self);
    for (i = 0; i < self->body.count; i++) {
        BODY(self)->points[i].v = vec_add(BODY(self)->points[i].v, BODY(self)->speeds[i].v);
    }
    for (i = 0; i < self->body.count; i++) {
        COORDINATE(self, i * 4 + 1) -= self->body.gravity;
    }
    {
        s32 end = (self->body.count - 1) * 4 + 1;
        BehindHead *lowest = (BehindHead *) ((f32 *) self + end);

        lowest->coordinate.f -= self->body.weight;
    }
    first.v = self->body.points[0].v;
    last.v = BODY(self)->points[self->body.count - 1].v;
    for (n = 0; n < 1; n++) {
        self->body.points[0].v = first.v;
        BODY(self)->points[self->body.count].v = last.v;
        for (i = 0; i < self->body.count - 1; i++) {
            VecUnion way, push, length;
            f32 force;

            way.v = vec_sub(BODY(self)->points[i + 1].v, BODY(self)->points[i].v);
            length.v = vec_length(way.v);
            force = (self->body.lengths[i] - length.f[0]) * D_00535660;
            push.v = vec_set(force * way.f[0] / length.f[0], force * way.f[1] / length.f[0], force * way.f[2] / length.f[0], 0.0f);
            BODY(self)->points[i].v = vec_sub(BODY(self)->points[i].v, push.v);
            BODY(self)->points[i + 1].v = vec_add(BODY(self)->points[i + 1].v, push.v);
        }
        if (((World *) &D_0048E300)->unk3D194 == 0) {
            for (i = 0; i < self->body.count; i++) {
                if (COORDINATE(self, i * 4 + 1) < D_0053566C) {
                    D_0053566C = COORDINATE(self, i * 4 + 1);
                }
                if (COORDINATE(self, i * 4 + 1) < -14.0f) {
                    COORDINATE(self, i * 4 + 1) = -14.0f;
                }
            }
            func_00223480(D_0051AEF0, D_0053566C);
        }
    }
    for (i = 0; i < self->body.count; i++) {
        BODY(self)->speeds[i].v = vec_scale(vec_sub(BODY(self)->points[i].v, BODY(self)->old[i].v), 1.0f);
    }
    for (i = 0; i < self->body.count; i++) {
        BODY(self)->old[i].v = BODY(self)->points[i].v;
    }
}
