#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
u16 func_00222038(s32, s32, s32, s32);
void func_00230640(s32, s32);
void func_002311C8(s32, s32);
u8 func_00222B70(s32, f32, f32, f32);
void func_002228B8(s32, f32);
void func_00222458(s32, void *);
void func_00222240(s32, void *);
void func_0022F6F0(s32, s32, s32, s32);
void func_00222090(s32, s32);
void func_002222C8(u32, s128, f32, f32);
void func_00230358(s32, s32);
void func_0022F6B0(s32);
extern M2C_UNK D_00518640[];
extern M2C_UNK D_00518650[];
extern s32 D_003B20E4[];

/* Inferred wrappers keep constants local to each call. */
static inline void func_00222090_inline(s32 a0, s32 a1) {
        func_00222090(a0, a1);
}
static inline void func_00222240_inline(s32 a0, s128 * a1) {
        func_00222240(a0, a1);
}
static inline void func_00230358_inline(s32 a0, s32 a1) {
        func_00230358(a0, a1);
}
void func_0022F9B8(s32 arg0) {
    f32 zero;
    f32 v[4];
    Pair64 c;
    func_00222038(M2C_FIELD(arg0, s32 *, 0x18), (s32) func_00230640, (s32) func_002311C8, arg0);
    func_00222B70(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x28));
    func_002228B8(M2C_FIELD(arg0, s32 *, 0x18), 1.0f);
    v[0] = 1.5707963f;
    v[2] = 0.0f;
    v[1] = 0.0f;
    func_00222458(M2C_FIELD(arg0, s32 *, 0x18), v);
    c = M2C_FIELD((void *) D_00518640, Pair64 *, 0);
    func_00222240_inline(M2C_FIELD(arg0, s32 *, 0x18), (s128 *) (&c));
    func_0022F6F0(arg0, 0, 0, arg0 + 0x80);
    func_0022F6F0(arg0, 0, 0, (s32) (arg0 + 0x100));
    func_00222090_inline(M2C_FIELD(arg0, s32 *, 0x18), 1);
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    func_002222C8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(D_00518650, s128 *, 0), M2C_FIELD(arg0, f32 *, 0x180), M2C_FIELD(arg0, f32 *, 0x180));
    M2C_FIELD(arg0, s64 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(arg0, Pair64 *, 0x190) = (
        M2C_FIELD(arg0, Pair64 *, 0x1B0) = (M2C_FIELD(arg0, Pair64 *, 0x1A0) = (
        M2C_FIELD(arg0, Pair64 *, 0x1C0) = (M2C_FIELD(arg0, Pair64 *, 0x1D0) = (
        M2C_FIELD(arg0, Pair64 *, 0x1F0) = (M2C_FIELD(arg0, Pair64 *, 0x1E0) = (
        M2C_FIELD(arg0, Pair64 *, 0x200) = (M2C_FIELD(arg0, Pair64 *, 0x210) = (
        M2C_FIELD(arg0, Pair64 *, 0x220) = (M2C_FIELD(arg0, Pair64 *, 0x230) = (
        M2C_FIELD(arg0, Pair64 *, 0x240) = (M2C_FIELD(arg0, Pair64 *, 0x250) = (
        M2C_FIELD(arg0, Pair64 *, 0x260) = (M2C_FIELD(arg0, Pair64 *, 0x270) = (
        M2C_FIELD(arg0, Pair64 *, 0x280) = (M2C_FIELD(arg0, Pair64 *, 0x290) = (
        M2C_FIELD(arg0, Pair64 *, 0x2A0) = M2C_FIELD(arg0, Pair64 *, 0x20))))))))))))))))));
    M2C_FIELD(arg0, s64 *, 0x2B0) = 1;
    M2C_FIELD(arg0, f32 *, 0x37A0) = (M2C_FIELD(arg0, f32 *, 0x37A4) = (M2C_FIELD(arg0, f32 *, 0x37A8) = (M2C_FIELD(arg0, f32 *, 0x37AC) = (M2C_FIELD(arg0, f32 *, 0x37B0) = (M2C_FIELD(arg0, f32 *, 0x37B4) = (M2C_FIELD(arg0, f32 *, 0x37B8) = 0.0f))))));
    if (0x9821 == M2C_FIELD(arg0, s32 *, 0x7860)) {
        func_00230358_inline(arg0, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0x7860) == 0x9822) {
        func_00230358(arg0, 1);
    } else {
        func_00230358_inline(arg0, 0);
    }
    func_0022F6B0(arg0);
    M2C_FIELD(arg0, s16 *, 0x77E0) = 0;
    M2C_FIELD(arg0, s16 *, 0x77E2) = 0;
    M2C_FIELD(arg0, VecUnion *, 0x7800).v = (M2C_FIELD(arg0, VecUnion *, 0x77F0).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    zero = 0.0f;
    M2C_FIELD(arg0, VecUnion *, 0x7810).v = (M2C_FIELD(arg0, VecUnion *, 0x7820).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(arg0, VecUnion *, 0x7830).v = (M2C_FIELD(arg0, VecUnion *, 0x7840).v = vec_set(0.0f, 0.0f, 0.0f, zero));
    M2C_FIELD(arg0, s32 *, 0x7850) = D_003B20E4[0];
    M2C_FIELD(arg0, s32 *, 0x786C) = 1;
    M2C_FIELD(arg0, f32 *, 0x7878) = (M2C_FIELD(arg0, f32 *, 0x7854) = 0.0f);
    M2C_FIELD(arg0, s32 *, 0x785C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7858) = 0;
    M2C_FIELD(arg0, s32 *, 0x7868) = 0;
    M2C_FIELD(arg0, s32 *, 0x7870) = 0;
    M2C_FIELD(arg0, s32 *, 0x7874) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = -999.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = -999.0f;
}
