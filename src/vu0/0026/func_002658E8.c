#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
typedef struct { s64 id; s64 index; } H2;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_0024B140(s32, s32, s128, s32, s32);
void func_0024B670(s32, s128, s32, s128);
void func_00223480(s32, ...);
s32 func_00224DB0(s128);
extern s32 D_004CB780[];
extern s32 D_0051CBF0[];
extern s32 D_00535760;
extern s32 D_00536630;
void func_0019BB68(s32);
void func_0019B9B0(s32);
s32 func_0024CAA8(s32);

static inline void func_0019B9B0_inline(s32 a0) {
    func_0019B9B0(a0);
}

static inline s32 func_0024CAA8_inline(s32 a0) {
    return func_0024CAA8(a0);
}

static inline void func_0019BB68_inline(s32 a0) {
    func_0019BB68(a0);
}

static inline s32 func_0024B140_inline(s32 a0, s32 a1, s128 a2, s32 a3, s32 a4) {
    return func_0024B140(a0, a1, a2, a3, a4);
}

static inline void func_0024B670_inline(s32 a0, s128 a1, s32 a2, s128 a3) {
    func_0024B670(a0, a1, a2, a3);
}

static inline s32 func_00224DB0_inline(s128 a0) {
    return func_00224DB0(a0);
}

void func_002658E8(H2 a, s128 arg1, s32 arg2, s128 arg3) {
    s128 tmp87;
    void * tmp43;
    s32 tmp97;
    s32 tmp43_8;
    s32 arg2_ = arg2;
    s128 arg1_ = arg1;
    s128 arg3_ = arg3;

    switch (func_0024B140((s32) &a, (s32) D_004CB780, arg1, arg2, 4)) {
    case 2:
        D_00536630 = D_00535760 = 0;
        break;
    case 1:
        break;
    case 0: {
        s32 n;
        s32 t;
        D_00535760++;
        func_00223480((s32) D_0051CBF0, D_00535760);
        tmp87 = vec_set(0.0f, 0.0f, 0.0f, 255.0f);
        n = func_00224DB0(tmp87);
        M2C_MEMBER(n, s32 *, 8) = 0xFFFA;
        t = D_00535760;
        M2C_MEMBER(n, u32 *, 4) = 3;
        if (t == 0x3C) {
            func_0019BB68(0);
            if (D_00536630 == 0x1F) {
                func_0019B9B0(1);
            } else if (D_00536630 == 1) {
                func_0019BB68_inline(0x71);
                func_0019B9B0(3);
            }
            func_0024CAA8((s32) &a);
        }
        break;
    }
    case 3: {
        VU v;
        v.v = arg3_;
        D_00536630 = v.w[0];
        break;
    }
    }
    func_0024B670_inline((s32) &a, arg1_, arg2_, arg3_);
}
