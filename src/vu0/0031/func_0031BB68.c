#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x88];
    f32 radius;        /* 0x88 */
} Shape;

typedef struct {
    Shape *shape;
    s32 unk4;
    s32 side;          /* 0x88 of the runner */
} Player;

typedef struct {
    u8 unk0[0x80];
    VecUnion position;
} Body;

typedef struct {
    u8 unk0[0x80];
    Player player;     /* 0x080 */
    u8 unk8C[0x20];
    f32 height;        /* 0x0AC */
    u8 unkB0[0x70];
    Body body;         /* 0x120 */
    u8 unk1B0[0x2C0];
    VecUnion target;   /* 0x470 */
    u8 unk480[0x18];
    s32 cell;          /* 0x498 */
    s32 unk49C;
    s32 unk4A0;
    s32 unk4A4[3];
    VecUnion edges[11][2]; /* 0x4B0 */
    VecUnion eye;      /* 0x610 */
    VecUnion posts[2][2]; /* 0x620 */
} Runner;

typedef struct {
    u8 unk0[0x3E1CC];
    s32 between[55];   /* 0x3E1CC */
    s32 before[11][6]; /* 0x3E2A8 */
    s32 ahead[2];      /* 0x3E3B0 */
    s32 cells[60];     /* 0x3E3B8 */
    s32 near[2];       /* 0x3E4A8 */
} Rules;

typedef struct {
    s32 unk0[3];
    s32 current;
    s32 unk10[12];
} Side;

typedef struct {
    u8 unk0[0x3710];
    Side sides[2];
} Game;

f32 func_001A2C40(f32); /* the cosine */
s32 func_002DF0B8(s128, s128, s128, f32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0032CC88(Player *, s32);
s32 func_0032CDC8(s128);

extern Runner *D_004D9EC8[];
extern VecUnion D_004D9F00[][2];
extern Rules *D_00535A28;
extern Game *D_00535C38;

/* Two macros, an inference: inline functions with a pointer or a number give other registers.
   The point beside a runner, as far from the middle as they are wide, in the given direction. */
#define EDGE_OF(i, angle) \
    vec_set(D_004D9EC8[i]->body.position.f[0] + (D_004D9EC8[i]->player.shape->radius - 0.5f) * func_001A2C40(angle), \
            D_004D9EC8[i]->body.position.f[1] + D_004D9EC8[i]->player.shape->radius, \
            D_004D9EC8[i]->body.position.f[2] + (D_004D9EC8[i]->player.shape->radius - 0.5f) * func_001A2C40((angle) - 1.5707963f), 1.0f)

/* The same through three separate stores. The edge is named by an expression here: a pointer to it would be another register. */
#define SET_EDGE(edge, angle) \
    edge.f[0] = body->position.f[0] + reach * func_001A2C40(angle); \
    edge.f[1] = body->position.f[1] + radius; \
    edge.f[2] = body->position.f[2] + reach * func_001A2C40((angle) - 1.5707963f)

/* Works out once per frame who stands between whom in the football game: for each pair of players, for each player and the three points of both goals,
   and for the two who are in control. A bit stands for a player. */
void func_0031BB68(void) {
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 hit;
    f32 angle;

    for (i = 0; i < 11; i++) {
        D_004D9EC8[i]->eye.f[0] = D_004D9EC8[i]->body.position.f[0];
        D_004D9EC8[i]->eye.f[1] = D_004D9EC8[i]->body.position.f[1] + D_004D9EC8[i]->height;
        D_004D9EC8[i]->eye.f[2] = D_004D9EC8[i]->body.position.f[2];
        D_004D9EC8[i]->cell = -1;
    }
    angle = func_0031B9D8(0, 5);
    D_004D9EC8[5]->edges[0][0].v = EDGE_OF(5, angle);
    D_004D9EC8[5]->edges[0][1].v = EDGE_OF(5, angle + 3.1415926f);
    angle = func_0031B9D8(0, 10);
    D_004D9EC8[10]->edges[0][0].v = EDGE_OF(10, angle);
    D_004D9EC8[10]->edges[0][1].v = EDGE_OF(10, angle + 3.1415926f);
    for (i = 1; i < 11; i++) {
        Runner *runner = D_004D9EC8[i];
        Body *body = &runner->body;
        f32 radius = runner->player.shape->radius;
        f32 reach = radius - 0.5f;
        VecUnion *edge = runner->edges[1]; /* beside the runner on the way to player j */

        for (j = 1; j < 11; j++, edge += 2) {
            if (i != j) {
                angle = func_0031B9D8(i, j);
                SET_EDGE(edge[0], angle);
                SET_EDGE(edge[1], angle + 3.1415926f);
            }
        }
    }
    for (i = 1; i < 11; i++) {
        Runner *runner = D_004D9EC8[i];
        Body *body = &runner->body;
        f32 radius = runner->player.shape->radius;
        f32 reach = radius - 0.5f;

        for (j = 0; j < 2; j++) {
            angle = func_0031B9D8(-3 - j, i);
            SET_EDGE(runner->posts[j][0], angle + 3.1415926f);
            SET_EDGE(runner->posts[j][1], angle);
        }
    }
    k = 0;
    for (i = 0; i < 11; i++) {
        for (j = i + 1; j < 11; j++, k++) {
            D_00535A28->between[k] = 0;
            for (n = 1; n < 11; n++) {
                if (i == n || j == n) {
                    continue;
                }
                if (i == 0) {
                    hit = func_002DF0B8(D_004D9EC8[n]->eye.v, D_004D9EC8[0]->eye.v, D_004D9EC8[j]->eye.v, D_004D9EC8[n]->height);
                } else {
                    hit = func_002DF0B8(D_004D9EC8[n]->eye.v, D_004D9EC8[i]->edges[j][0].v, D_004D9EC8[j]->edges[i][1].v,
                                        D_004D9EC8[n]->player.shape->radius);
                    hit |= func_002DF0B8(D_004D9EC8[n]->eye.v, D_004D9EC8[j]->edges[i][0].v, D_004D9EC8[i]->edges[j][1].v,
                                         D_004D9EC8[n]->player.shape->radius);
                }
                if (hit) {
                    D_00535A28->between[k] |= 1 << n;
                }
            }
        }
    }
    k = 6;
    for (i = 1; i < 11; i++) {
        for (j = 0; j < 6; j++, k++) {
            s128 left;
            s128 right;
            s128 from;
            s128 to;

            D_00535A28->before[0][k] = 0; /* k goes on from one row to the next */
            right = D_004D9F00[j][1].v;
            left = D_004D9F00[j][0].v;
            from = D_004D9EC8[i]->posts[j / 3][0].v;
            to = D_004D9EC8[i]->posts[j / 3][1].v;
            for (n = 1; n < 11; n++) {
                if (i != n) {
                    hit = func_002DF0B8(D_004D9EC8[n]->eye.v, from, right, D_004D9EC8[n]->player.shape->radius);
                    hit |= func_002DF0B8(D_004D9EC8[n]->eye.v, to, left, D_004D9EC8[n]->player.shape->radius);
                    if (hit) {
                        D_00535A28->before[0][k] |= 1 << n;
                    }
                }
            }
        }
    }
    for (i = 0; i < 2; i++) {
        D_00535A28->ahead[i] = 0;
        for (j = 1; j < 11; j++) {
            s32 current = D_00535C38->sides[i].current;

            if (current != j) {
                if (func_002DF0B8(D_004D9EC8[j]->body.position.v, D_004D9EC8[current]->body.position.v, D_004D9EC8[current]->target.v,
                                  D_004D9EC8[j]->player.shape->radius)) {
                    D_00535A28->ahead[i] |= 1 << j;
                }
            }
        }
    }
    for (i = 0; i < 60; i++) {
        D_00535A28->cells[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        s32 cell = func_0032CDC8(D_004D9EC8[i]->body.position.v);

        D_004D9EC8[i]->cell = cell;
        D_00535A28->cells[cell] |= 1 << i;
    }
    for (i = 1; i < 11; i++) {
        D_004D9EC8[i]->unk49C = 0;
        D_004D9EC8[i]->unk4A0 = 0;
    }
    for (i = 1; i < 11; i++) {
        Runner *runner = D_004D9EC8[i];
        s32 side = runner->player.side;
        s32 others = side == 0 ? 0x7C0 : 0x3E;
        s32 seen;
        s32 shown;

        if (runner->cell < 0) {
            continue;
        }
        if (func_0032CC88(&runner->player, runner->cell) < 6) {
            continue;
        }
        seen = 0;
        for (j = (side ^ 1) * 3; j < 6 - side * 3; j++) {
            seen |= D_00535A28->before[i][j] & others;
        }
        if (seen) {
            D_004D9EC8[i]->unk4A0 = seen;
            shown = seen & others;
            for (n = 1; n < 11; n++) {
                if ((shown >> n) & 1) {
                    D_004D9EC8[n]->unk49C = 1;
                }
            }
        }
    }
    for (i = 0; i < 2; i++) {
        D_00535A28->near[i] = 0;
    }
    for (j = 1; j < 11; j++) {
        if (func_0031B928(-3, j) < 55.0f) {
            D_00535A28->near[0] |= 1 << j;
        }
    }
    for (j = 1; j < 11; j++) {
        if (func_0031B928(-4, j) < 55.0f) {
            D_00535A28->near[1] |= 1 << j;
        }
    }
}
