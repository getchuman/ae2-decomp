#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "sprite.h"
#include "vu0.h"
#include "version.h"
s32 func_00318088(s32);
Sprite *func_003268B8(s32, s128, s128, s128, s32);
void func_00335BB8(s32, s128);
void func_00335BF0(s32, s128);
s128 func_00335C28(s32, s32);
void func_00335D40(s32, s128, s128, f32);
void func_00335DC8(s32, s128);
void func_00335DE8(s32);
s32 func_00335E08(s32);
f32 func_00335EB8(s32);
s128 func_00335F80(s32);
s128 func_00335FB0(void *);

typedef struct {
    u8 pad[12];
    struct { int current, previous; } state;
    u8 rest[44];
} Side;
typedef struct { u8 pad[0x3710]; Side sides[2]; } Game;
typedef struct {
    int state, path, track, unused;
    s128 start, end;
    float alpha;
    u8 reserved[12];
} Trail;
typedef struct { u8 pad[0x80]; Trail trails[2]; } UI;

extern UI D_004DAFC0;
extern Game *D_00535C38;
extern int D_004DAF40[][5];
extern int D_004D9EC8[];

#define S D_00535C38->sides[i].state
#define T D_004DAFC0.trails[i]
#define POS(index) ((VecUnion *)((u8 *)D_004D9EC8[index] + 0x130))->v

void func_00322FD0(int i) {
    int id = func_00318088(D_004D9EC8[S.current]) - 1;
    int j;
    void *matrix;
    s128 v;

    switch (T.state) {
    case 0:
        if (S.previous != S.current && S.previous) {
            T.start = POS(S.current);
            T.end = POS(S.previous);
            func_00335D40(T.path, T.start, T.end, 0.995f);
            T.state = 1;
        }
        break;
    case 1:
        T.alpha = 1.0f;
        func_00335DE8(T.path);
        func_00335BB8(T.track, func_00335F80(T.path));
        T.state = 2;
        /* fall through */
    case 2:
        func_00335DC8(T.path, POS(S.current));
        func_00335E08(T.path);
        func_00335BF0(T.track, func_00335F80(T.path));

        for (j = 1; j < 6; j++) {
            matrix = (void *)0x70003210;
            v = func_00335C28(T.track, j);
            mat_identity(matrix);
            M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_with_y(v, low_float(prot3w(v)) + 12.9999991f);
            v = func_00335FB0((void *)0x70003210);
            if (!low_word(prot3w(pcpyud_a0(v)))) {
                func_003268B8(D_004DAF40[i][id],
                        vec_set(low_float(v), low_float(prot3w(v)) * 0.5f, 0.04296875f, EUROPE(0.02455357f, 0.021484375f)),
                        vec_words(0, 0, 32, 32), vec_set(128.0f, 128.0f, 128.0f, (128 / j) * T.alpha), 30);
                func_003268B8(101,
                        vec_set(low_float(v), low_float(prot3w(v)) * 0.5f, 0.04296875f, EUROPE(0.02455357f, 0.021484375f)),
                        vec_words(0, 0, 32, 32), vec_set(128.0f, 128.0f, 128.0f, (128.0f / j) * T.alpha), 29);
            }
        }
        if (S.previous != S.current) {
            T.start = POS(S.current);
            T.end = POS(S.previous);
            T.state = 1;
        }
        if (func_00335EB8(T.path) < 0.99999995f) {
            T.alpha *= 0.85f;
            if (T.alpha < 0.005f)
                T.state = 0;
        }
        break;
    }
}
