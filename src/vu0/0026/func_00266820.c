#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00266798(s32);

#include "matrix_stack.h"
#include "version.h"

void func_001B2B10(s128);
s128 func_001B28A8(s128, s128);
extern s32 D_0051CFA0[];
extern s32 D_0051CFB0[];
#ifdef VERSION_SCPS_15025
extern s32 D_JP_004F8650[];
#endif
s32 sound_play_levels(s32, s32, s32);
s32 random_int(void);
s32 random_int_positive(void);
s64 __umoddi3(s32, s32);
void debug_printf(s32, ...);
void delay_make(s32, s128, s32, s128, s32);

static inline s32 over(f32 a, f32 b) {
    return a > b;
}

static inline s32 over2(f32 a, f32 b) {
    return a < b;
}

static inline s32 overp(f32 *a, f32 b) {
    return *a > b;
}

static inline void step(f32 *a, f32 b) {
    *a += b;
}

void func_00266820(s32 arg0, s32 state) {
    switch (state) {
    case 0x1112: {
        s32 p = M2C_FIELD(arg0, s32 *, 0x60);
        VecUnion a, b, way, at;
        s128 side, spot;

        a.v = vec_set(M2C_FIELD(p, f32 *, 0x30), 0.0f, M2C_FIELD(p, f32 *, 0x38), 0.0f);
        b.v = vec_set(M2C_FIELD(p, f32 *, 0x20), 0.0f, M2C_FIELD(p, f32 *, 0x28), 0.0f);
        way.v = vec_scale(vec_normalize(vec_sub(a.v, b.v)), 13.0f);
        at.v = vec_add(b.v, way.v);
        side = vec_normalize(vec_set(-way.f[2], 0.0f, way.f[0], 0.0f));
        M2C_FIELD(arg0, VecUnion *, 0x50).v = side;
        spot = vec_add(at.v, vec_scale(side, M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x60), f32 *, 0x60)));
        M2C_FIELD(arg0, VecUnion *, 0x40).v = spot;
        M2C_FIELD(arg0, VecUnion *, 0x10).v = spot;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        break;
    }
    case 0x1114:
        M2C_FIELD(arg0, s128 *, 0x70) = vec_sub(M2C_FIELD(arg0, s128 *, 0x20), M2C_FIELD(arg0, s128 *, 0x10));
        func_00266798(arg0);
        break;
    }
    M2C_FIELD(arg0, s32 *, 0) = state;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_002669F0(s32 arg0, s32 arg1) {
    s128 m[4];
    s32 i;
    s32 p;

    M2C_FIELD(arg0, s32 *, 8)++;
    M2C_FIELD(arg0, s32 *, 4)++;
    switch (M2C_FIELD(arg0, s32 *, 0)) {
    case 0x1112:
        M2C_FIELD(arg0, VecUnion *, 0x20).v = M2C_FIELD(arg0, s128 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x34) += M2C_FIELD(arg1, f32 *, 0x68);
        M2C_FIELD(arg0, VecUnion *, 0x10).v = vec_add(M2C_FIELD(arg0, s128 *, 0x40), vec_scale(M2C_FIELD(arg0, s128 *, 0x50), M2C_FIELD(arg0, f32 *, 0x34)));
        if (M2C_FIELD(arg0, f32 *, 0x34) > M2C_FIELD(arg1, f32 *, 0x64)) {
            func_00266820(arg0, 0x1113);
        }
        break;
    case 0x1113:
#ifdef VERSION_SCPS_15025
        func_00266820(arg0, 0x1114);
        for (i = 0; i < 8; i++) {
            delay_make(arg1 + 0x1F0 + i * 0x10, M2C_FIELD(D_0051CFA0, s128 *, 0), 6, (s128) 0, i * 7);
        }
        p = arg1 + 0x1F0;
#else
        p = arg1 + 0x1F0;
        func_00266820(arg0, 0x1114);
#endif
        for (i = 0; i < 8; i++) {
            delay_make(p, M2C_FIELD(BY_VERSION(D_0051CFA0, D_JP_004F8650), s128 *, 0), 6, (s128) 0, 0x50);
            p += 0x10;
        }
        break;
    case 0x1114:
        M2C_FIELD(arg0, VecUnion *, 0x20).v = M2C_FIELD(arg0, s128 *, 0x10);
        M2C_FIELD(arg0, s128 *, 0x10) = vec_add(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x70));
        mat_identity(m);
        func_001B2B10(quat_limit(func_001B28A8(vec_normalize(M2C_FIELD(arg0, s128 *, 0x70)), vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0x80), M2C_FIELD(arg0, s128 *, 0x10)))), 0.062831842f));
        mat_store_rotation(m);
        M2C_FIELD(arg0, s128 *, 0x70) = mat_apply(m, M2C_FIELD(arg0, s128 *, 0x70));
        if (vec_x(vec_distance(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x80))) < 10.0f) {
            func_00266798(arg0);
        }
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0x1111) {
        debug_printf(D_0051CFB0, M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x64) - (M2C_FIELD(arg0, s32 *, 0x64) > 0);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            if (random_int() & 1) {
                sound_play_levels(0x1141, 0x7D0, 0x7D0);
            } else {
                sound_play_levels(0x1143, 0x7D0, 0x7D0);
            }
            M2C_FIELD(arg0, s32 *, 0x64) = __umoddi3(random_int_positive(), FRAMES(0x3C)) + FRAMES_DOWN(0x14);
        }
    }
}
