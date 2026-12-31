#include "common.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* One of the two sticks of a controller. */
typedef struct {
    VecUnion now;
    VecUnion last;
    f32 length;
    s32 pad24[2];
    s32 direction;
    f32 speed;
    s32 pad34[3];
} Stick;

typedef struct {
    s32 buttons;
    s32 pad4[3];
    Stick sticks[2];
} Pad;

/* How long each button has been held, or has been free. */
typedef struct {
    s32 square, circle, triangle, cross;
    s32 left, right, up, down;
    s32 no_left, no_right, no_up, no_down;
    s32 l1, r1, no_l1, no_r1;
    s32 l2, r2, no_l2, no_r2;
    s32 l3, r3, no_l3, no_r3;
    s32 start, select;
    s32 direction[2];
    f32 speed[2];
    f32 length[2];
    f32 angle[2];
    s32 pad88[2];
    Vec now[2];
    Vec last[2];
    Vec change[2];
    s32 locked;
    s32 unkF4;
    s32 padF8[2];
} __attribute__((aligned(128))) Times;

f32 func_001A2D50(f32); /* the arc tangent */
void func_002235E8(void);
extern Pad D_003E01C0[];
extern u16 D_00535344;
extern Times D_00556100[], D_00556300[];

static inline f32 angle_of(f32 x, f32 y) {
    f32 angle;

    if (y == 0.0f) {
        angle = 1.5707963f;
        if (x < 0.0f) {
            angle = -1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / y);
        if (y < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

#define count(mask, name) \
        if (buttons & (mask)) { \
            D_00556100[i].name++; \
        } else { \
            D_00556100[i].name = 0; \
        }
#define count_both(mask, name, other) \
        if (buttons & (mask)) { \
            D_00556100[i].name++; \
            D_00556100[i].other = 0; \
        } else { \
            D_00556100[i].name = 0; \
            D_00556100[i].other++; \
        }

static inline void vec_difference(Vec *to, Vec *a, Vec *b) {
    to->x = a->x - b->x;
    to->y = a->y - b->y;
    to->z = a->z - b->z;
}

void func_00223858(void) {
    s32 k, i, j;

    if (D_00535344 == 0) {
        D_00535344 = 1;
        func_002235E8();
    }
    for (i = 0; i < 2; i++) {
        s32 buttons = D_003E01C0[i].buttons;

        count(0x10, triangle)
        count(0x40, cross)
        count(0x80, square)
        count(0x20, circle)
        count_both(0x1000, up, no_up)
        count_both(0x4000, down, no_down)
        count_both(0x8000, left, no_left)
        count_both(0x2000, right, no_right)
        if (D_00556100[i].locked == 0) {
            count_both(0x400, l1, no_l1)
            count_both(0x800, r1, no_r1)
            count_both(0x100, l2, no_l2)
            count_both(0x200, r2, no_r2)
            count_both(0x2, l3, no_l3)
            count_both(0x4, r3, no_r3)
        } else {
            Times *times = &D_00556100[i];

            times->l1 = 0;
            times->r1 = 0;
            times->l2 = 0;
            times->r2 = 0;
            times->l3 = 0;
            times->r3 = 0;
            times->no_l1++;
            times->no_r1++;
            times->no_l2++;
            times->no_r2++;
            times->no_l3++;
            times->no_r3++;
        }
        count(0x8, start)
        count(0x1, select)
        for (j = 0; j < 2; j++) {
            D_00556100[i].direction[j] = D_003E01C0[i].sticks[j].direction;
            D_00556100[i].speed[j] = D_003E01C0[i].sticks[j].speed;
            D_00556100[i].length[j] = D_003E01C0[i].sticks[j].length;
            D_00556100[i].now[j].x = D_003E01C0[i].sticks[j].now.f[0];
            D_00556100[i].now[j].y = D_003E01C0[i].sticks[j].now.f[1];
            D_00556100[i].now[j].z = D_003E01C0[i].sticks[j].now.f[2];
            D_00556100[i].last[j].x = D_003E01C0[i].sticks[j].last.f[0];
            D_00556100[i].last[j].y = D_003E01C0[i].sticks[j].last.f[1];
            D_00556100[i].last[j].z = D_003E01C0[i].sticks[j].last.f[2];
            D_00556100[i].angle[j] = angle_of(D_00556100[i].now[j].x, D_00556100[i].now[j].y);
            vec_difference(&D_00556100[i].change[j], &D_00556100[i].now[j], &D_00556100[i].last[j]);
        }
    }
    for (i = 0; i < 2; i++) {
        Times *now = &D_00556100[i];
        Times *both = &D_00556300[i];

        if (now->l1 > 0 || now->l2 > 0) {
            both->l1++;
            both->no_l1 = 0;
        } else {
            both->l1 = 0;
            both->no_l1++;
        }
        if (now->r1 > 0 || now->r2 > 0) {
            both->r1++;
            both->no_r1 = 0;
        } else {
            both->r1 = 0;
            both->no_r1++;
        }
        for (k = 0; k < 2; k++) {
            both->direction[k] = now->direction[k];
            both->speed[k] = now->speed[k];
            both->length[k] = now->length[k];
            both->now[k] = now->now[k];
            both->last[k] = now->last[k];
            both->angle[k] = now->angle[k];
            both->change[k] = now->change[k];
        }
    }
}
