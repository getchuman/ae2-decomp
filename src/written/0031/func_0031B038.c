#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

f32 func_001A2D50(f32);
f32 func_00336210(f32);
extern void *D_004D9EC8[];

int func_00317E98(void);
int func_0031BB20(int, int);
void func_00336930(void *, const void *, int);
void func_003366C0(void *, int, int, int (*)(int, int));
int func_0031B6C8(int, int);
int func_0031B708(int, int);
int func_0031B760(int, int);
void func_0031B7C0(int);

typedef struct {
    u8 pad[12];
    struct {
        f32 distance, angle, height;
        void *obj, *other;
    } state;
} Track;
typedef struct {
    u8 pad[0x44];
    int index;
    u8 gap[0x1780-0x48];
    Track first[11], pairs[55], tracks[11], sides[2][11];
    Track sorted[11], results[2][11], work[10], byObj[11][10];
    u8 tail[12];
} List;
extern List *D_00535C38;
extern s128 D_004D9F00[][6];

#define G D_00535C38
#define OBJ(i) D_004D9EC8[i]
#define POS(i) M2C_FIELD(OBJ(i), s128 *, 0x1A0)
#define FIRST G->first[i].state
#define PAIR G->pairs[k].state
#define SIDE G->sides[j][i].state
#define WORK G->work[k].state

static inline f32 heading(f32 x, f32 z) {
    f32 angle;
    if (x == 0.0f) {
        angle = 1.5707963f;
        if (z < 0.0f)
            angle = -1.5707963f;
    } else {
        angle = func_001A2D50(z / x);
        if (x < 0.0f) {
            if (z < 0.0f)
                angle += -3.1415926f;
            else
                angle += 3.1415926f;
        }
    }
    return func_00336210(angle - 1.5707963f);
}

void func_0031B038(void) {
    VecUnion delta;
    int i, j, k;
    void *tmp;
    for (i = 0; i < 11; i++) {
        delta.v = vec_sub(M2C_FIELD(M2C_FIELD(OBJ(0), void **, 0x84), s128 *, 0xB0), POS(i));
        if (func_00317E98())
            delta.v = vec_sub(POS(0), POS(i));
        FIRST.height = float_abs(delta.f[1] - M2C_FIELD(OBJ(0), f32 *, 0xAC) - 0.1f);
        delta.f[1] = 0;
        FIRST.distance = vec_x(vec_length(delta.v));
        FIRST.angle = heading(delta.f[0], delta.f[2]);
        FIRST.obj = OBJ(i);
        FIRST.other = OBJ(i);
    }
    func_00336930(&G->sorted[0].state, &G->first[0].state, 0x160);
    func_003366C0(&G->sorted[0].state, 11, 32, func_0031B6C8);
    for (i = 0, k = 0; i < 11; i++) {
        for (j = i + 1; j < 11; j++, k++) {
            delta.v = vec_sub(POS(i), POS(j));
            PAIR.height = delta.f[1];
            if (!i)
                PAIR.height = float_abs(delta.f[1] - M2C_FIELD(OBJ(0), f32 *, 0xAC) - 0.1f);
            delta.f[1] = 0;
            PAIR.distance = vec_x(vec_length(delta.v));
            PAIR.angle = heading(delta.f[0], delta.f[2]);
            PAIR.obj = OBJ(i);
            PAIR.other = OBJ(j);
        }
    }
    for (i = 0; i < 11; i++) {
        for (j = 0, k = 0; j < 11; j++) {
            if (i == j)
                continue;
            func_00336930(&WORK, &G->pairs[func_0031BB20(i, j)].state, 32);
            if (M2C_FIELD(WORK.obj, int *, 0xC4) != i) {
                tmp = WORK.other;
                WORK.other = WORK.obj;
                WORK.obj = tmp;
            }
            k++;
        }
        G->index = i;
        func_00336930(&G->byObj[i][0].state, &G->work[0].state, 0x140);
        func_003366C0(&G->byObj[i][0].state, 10, 32, func_0031B708);
    }
    for (i = 0; i < 11; i++)
        func_0031B7C0(i);
    for (i = 0; i < 11; i++) {
        for (j = 0; j < 2; j++) {
            delta.v = vec_sub(D_004D9F00[j][2], POS(i));
            SIDE.distance = vec_x(vec_length(delta.v));
            SIDE.angle = heading(delta.f[0], delta.f[2]);
            SIDE.height = float_abs(delta.f[1] - M2C_FIELD(OBJ(i), f32 *, 0x1A4));
            SIDE.obj = OBJ(i);
            SIDE.other = OBJ(i);
        }
    }
    for (i = 0; i < 2; i++) {
        G->index = i;
        func_00336930(&G->results[i][0].state, &G->sides[i][0].state, 0x160);
        func_003366C0(&G->results[i][0].state, 11, 32, func_0031B760);
    }
}
