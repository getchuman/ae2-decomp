#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void debug_printf(s32);
void func_00223458(s32);
void func_0025D438(s128);
s128 func_0024F548(s128);
f32 float_cos(f32);
void func_00223478(s128, f32);
extern u8 D_0051BA90[];
typedef struct { u8 p0[0x37FE0]; s128 f37FE0; u8 p1[0x51A8]; s32 f3D198; } T0048E300;
extern T0048E300 D_0048E300;
typedef struct { s64 a[2]; } Pair;
typedef union { Pair p; s64 d[2]; } PU;
Pair point_make(s128);
s32 auto_model_get(s32);
s32 func_002284D0(s32);
s32 model_find(s128);
s32 motion_find(s128);
void func_0025DA38(s32, s32);
s128 func_0024F5C8(s128);
s128 func_0024DE10(s32, s32);
u16 func_002286F8(void *, s32, void *);
void point_send_set_pos(s32, s128);
extern s128 D_0051BAF0;
extern s128 D_0051BB00;
extern s128 D_0048D700;
typedef struct { s128 r[4]; } M4;
extern s8 D_0048E580[];
#define CPY(d,s) { s64 a=(s)->a[0]; s64 b=(s)->a[1]; (d)->a[1]=b; (d)->a[0]=a; }
typedef struct { s64 a; s32 b; } Handle;
Handle window_none(void);
void point_kill(s32);
s32 window_exists(s32);
typedef struct { s64 id; s64 index; } H2;
s32 win_memory_checked(s32, s32, s32, s32);
H2 WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void memory_clear(s32, s32);
extern s32 D_0048D710[];
extern s32 D_0051B9F0[];
extern s32 D_0051BB10[];
s128 sound_play(s32);
void func_002228B8(s32, f32);
void func_00222BC8(s32, s32);
void func_0025DB88(s32);

void func_0025DA48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0x64) {
        debug_printf((s32) D_0051BA90);
        if (vec_x(vec_distance(D_0048E300.f37FE0, M2C_FIELD(arg0, s128 *, 0x20))) < M2C_FIELD(arg0, f32 *, 0x80)) {
            if (D_0048E300.f3D198 == 0) {
                func_00223458(0);
                func_0025D438(M2C_FIELD(arg0, s128 *, 0x70));
            }
        } else {
            func_00223458(2);
        }
        func_00223478(func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)), M2C_FIELD(arg0, f32 *, 0x80) + float_cos((D_003B20A0.frame * 2) * 3.1415926f * 0.0055555553f));
    }
}

void func_0025DFE0(s32 arg0) {
    Pair h;
    M4 m;
    s32 t;
    switch (M2C_FIELD(arg0, s32 *, 0x40)) {
    case 0x64:
        h = point_make(func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
        CPY((Pair *) (arg0 + 0x50), &h);
        t = auto_model_get(func_002284D0(arg0 + 0x50));
        M2C_FIELD(t, s32 *, 0x44) = model_find(D_0051BAF0);
        M2C_FIELD(t, s32 *, 0x40) = motion_find(D_0051BB00);
        func_0025DA38(arg0, 0x67);
        break;
    case 0x67:
        M2C_FIELD(arg0, s128 *, 0x20) = func_0024F5C8(func_0024DE10((s32) &D_0048E580[M2C_FIELD(arg0, s32 *, 0x84) * 0x1B00], 0));
        mat_identity(&m);
        ((s128 *) &m)[3] = D_0048D700;
        func_002286F8((void *) (arg0 + 0x50), 3, &m);
        point_send_set_pos(arg0 + 0x50, func_0024F548(M2C_FIELD(arg0, s128 *, 0x20)));
        break;
    }
}

void ene_create(void *arg0, Handle *handle) {
    Handle own = *handle;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, Handle *, 0x50) = window_none();
    M2C_FIELD(arg0, s128 *, 0x20) = M2C_FIELD(arg0, s128 *, 0x30) = vec_unit_w();
    M2C_FIELD(arg0, Handle *, 0) = own;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s128 *, 0x70) = vec_unit_w();
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 1;
    func_0025DA38(arg0, 0x64);
}

void ene_destroy(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x50;
    if (window_exists(temp_s0) != 0) {
        point_kill(temp_s0);
    }
}

void WinProcEne(H2 a, s128 arg1, s32 arg2, s128 arg3) {

    switch (win_message_id((s32) &a, (s32) D_0048D710, arg1, arg2, 7)) {
    case 2: {
        H2 h;
        s32 n;
        h = WinAllocLocalMem((s32) &a, 0x90);
        n = win_memory_checked((s32) &h, (s32) D_0051B9F0, BY_VERSION(0x203B, 0x2047), (s32) D_0051BB10);
        memory_clear(n, 0x90);
        ene_create(n, (s32) &a);
        break;
    }
    case 1:
        ene_destroy(WinGetLocalMem((s32) &a));
        break;
    case 3:
        M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x60)++;
        break;
    case 4:
        M2C_FIELD(WinGetLocalMem((s32) &a), s32 *, 0x64)++;
        sound_play(0x46);
        break;
    case 5: {
        s32 n;
        n = WinGetLocalMem((s32) &a) + 0x50;
        if (window_exists(n) != 0) {
            func_002228B8(func_002284D0(n), 0.0f);
        }
        break;
    }
    case 6: {
        s32 n;
        n = WinGetLocalMem((s32) &a) + 0x50;
        if (window_exists(n) != 0) {
            func_00222BC8(func_002284D0(n), 0);
        }
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0x10)++;
        M2C_FIELD(n, s32 *, 0x44)++;
        switch (M2C_FIELD(n, s32 *, 0x14)) {
        case 0x9A:
            func_0025DFE0(n);
            break;
        case 0x9B:
            func_0025DB88(n);
            break;
        case 0x9C:
            func_0025DA48(n);
            break;
        }
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
