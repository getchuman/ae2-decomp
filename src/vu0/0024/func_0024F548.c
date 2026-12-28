#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern M2C_UNK D_005D12D0[];
extern M2C_UNK D_0048D270[];
typedef struct { s64 l[2]; } Handle;
typedef struct { s128 r[4]; } Mtx4;
typedef struct { u8 p0[0x37FE0]; s128 f37FE0; } T0048E300;
s128 func_0024F548(s128) __attribute__((pure));
s32 func_0024F630(s128);
Handle func_00228A40(s128);
s32 func_002284D0(void *);
void *func_00222010(s32);
s32 func_003480D0(s128);
s32 func_00342F38(s128);
void func_0025DA38(void *, s32);
void func_001C9A38(Mtx4 *, s128, s128, s128);
void func_002286F8(void *, s32, Mtx4 *);
void func_0025D390(s32, s128, void *, f32);
void func_001B79C0(s32);
s32 func_00392EC4(void *, s32, s32);
void func_001C93B8(Mtx4 *, s128);
void func_002812C0(s128, s128, s128, f32);
void func_0024CAA8(void *);
void func_00228838(void *, s128);
extern s128 D_0051BAB0;
extern s128 D_0051BAC0;
extern s128 D_0051BAE0[];
extern s128 D_0048D6F0[];
extern T0048E300 D_0048E300;
extern f32 D_00535700;
extern f32 D_00535704;
extern f32 D_00535708;

s128 func_0024F548(s128 arg0) {
    s128 v = mat_apply((void *)D_005D12D0, vec_with_w(arg0, 1.0f));
    return vec_add(v, vec_with_w(M2C_FIELD((void *)D_0048D270, s128 *, 0), 1.0f));
}

void func_0025DB88(void *arg0) {
    Handle h;
    Mtx4 m;
    VecUnion turn;
    void *object;
    s32 angle;
    s32 full;

    switch (M2C_FIELD(arg0, s32 *, 0x40)) {
    case 0x64:
        h = func_00228A40(func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
        M2C_FIELD(arg0, Handle *, 0x50) = h;
        object = func_00222010(func_002284D0((u8 *) arg0 + 0x50));
        M2C_FIELD(object, s32 *, 0x44) = func_003480D0(D_0051BAB0);
        M2C_FIELD(object, s32 *, 0x40) = func_00342F38(D_0051BAC0);
        func_0025DA38(arg0, 0x67);
        break;
    case 0x67:
        func_001C9A38(&m, M2C_FIELD(arg0, s128 *, 0x20), D_0048E300.f37FE0, vec_set(0.0f, 1.0f, 0.0f, 0.0f));
        func_002286F8((u8 *) arg0 + 0x50, 0, &m);
        func_0025D390(2, M2C_FIELD(arg0, s128 *, 0x20), arg0, D_00535700);
        func_0025D390(4, vec_add(M2C_FIELD(arg0, s128 *, 0x20), vec_set(0.0f, D_00535708, 0.0f, 0.0f)), arg0, D_00535704);
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
            func_001B79C0(0x63);
            func_0025DA38(arg0, 0x69);
        } else if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            func_0025DA38(arg0, 0x6D);
        }
        break;
    case 0x69:
        full = 0;
        angle = M2C_FIELD(arg0, s32 *, 0x44) * 20;
        func_00392EC4(&turn, 0, 0x10);
        if (angle > 720) {
            angle = 720;
            full = 1;
        }
        turn.f[1] = (f32) angle * 3.1415926f * 0.0055555553f;
        mat_identity(&m);
        func_001C93B8(&m, turn.v);
        func_002286F8((u8 *) arg0 + 0x50, 2, &m);
        if (full) {
            func_0025DA38(arg0, 0x67);
        }
        break;
    case 0x6D:
        turn.v = vec_set((f32) (M2C_FIELD(arg0, s32 *, 0x44) * 3) * 3.1415926f * 0.0055555553f, (f32) (M2C_FIELD(arg0, s32 *, 0x44) * 5) * 3.1415926f * 0.0055555553f, (f32) (M2C_FIELD(arg0, s32 *, 0x44) * 7) * 3.1415926f * 0.0055555553f, 0.0f);
        mat_identity(&m);
        func_001C93B8(&m, turn.v);
        func_002286F8((u8 *) arg0 + 0x50, 2, &m);
        M2C_FIELD(arg0, s128 *, 0x30) = vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_set(0.0f, -0.02f, 0.0f, 0.0f));
        M2C_FIELD(arg0, s128 *, 0x20) = vec_add(M2C_FIELD(arg0, s128 *, 0x20), M2C_FIELD(arg0, s128 *, 0x30));
        if (func_0024F630(M2C_FIELD(arg0, s128 *, 0x20))) {
            func_002812C0(D_0051BAE0[0], func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
            func_0024CAA8(arg0);
        }
        break;
    }
    mat_identity(&m);
    m.r[3] = D_0048D6F0[0];
    func_002286F8((u8 *) arg0 + 0x50, 3, &m);
    func_00228838((u8 *) arg0 + 0x50, func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
}
