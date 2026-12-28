#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_0024CB90(s32, s32, s128, s128);
s32 func_002694F0();
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
s32 func_0024B0B8(s32);
void func_0026A4C0(s32, u16, u16, u16, u16);
void func_0026A560(s32, s128);
void func_0026AA20(s32, s128);
s32 func_0039459C(s32, s32);
s32 func_0034BE98(s32);
s32 func_0018A3F8(s32);
s64 func_0034BF18(s32);
s64 func_0034BED8(s32);
void func_0026B578(s32, s128);
void func_0026B3B8(s32, s128);
void func_0026A430(s32, s128);
void func_0024A138(s32);
f32 func_00223368(void);
extern s128 D_0051D4E0;
extern s128 D_0051D4F0;
extern Handle D_0051D4C0[];
extern Handle D_0051D4D0[];

typedef union { Handle h; s128 v; } HandleBits;
typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;

Handle func_0026AC68(s32 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    VU v;
    HandleBits t;
    HandleBits x, y;
    s32 o, i, k, p;
    x.h = D_0051D4C0[0];
    y.h = D_0051D4D0[0];
    func_0024CB90((s32) &t, (s32) func_002694F0, x.v, y.v);
    func_0024C158((s32) &t, 0, 0);
    func_0024C020((s32) &t, D_0051D4E0);
    o = func_0024B0B8((s32) &t);
    M2C_FIELD(o, s32 *, 0) = 0;
    func_0026A4C0((s32) &t, arg2, arg3, arg4, arg5);
    func_0026A560((s32) &t, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026AA20((s32) &t, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    for (i = 0; i < 4; i++) ((s128 *) (o + 0x60))[i] = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
    M2C_FIELD(o, s8 *, 0x195) = 0;
    v.f[0] = M2C_FIELD(o, u16 *, 0x16C);
    v.f[1] = M2C_FIELD(o, u16 *, 0x16E);
    v.f[2] = M2C_FIELD(o, u16 *, 0x170);
    v.f[3] = M2C_FIELD(o, u16 *, 0x172);
    func_0039459C(o + 0x15C, arg1);
    k = func_0034BE98(arg1);
    p = func_0018A3F8(0);
    /* Pointer types at 4 and 0x238 are inferred from store scheduling. */
    M2C_FIELD(p, void **, 4) = (void *) -1;
    M2C_FIELD(p, s16 *, 0x80) = arg2 * 16 + 8;
    M2C_FIELD(p, s16 *, 0x82) = arg3 * 16 + 8;
    M2C_FIELD(p, s16 *, 0x84) = arg4 * 16 - 8;
    M2C_FIELD(p, s16 *, 0x86) = arg5 * 16 - 8;
    M2C_FIELD(p, s32 *, 8) = 0x32;
    M2C_FIELD(o, s32 *, 0) = p;
    M2C_FIELD(p, s16 *, 0xC) = k;
    { VU *q = &M2C_FIELD(p, VU *, 0x30); q->v = vec_set(v.f[2] * 0.001953125f, v.f[3] * 0x1.249248p-9f, 0.0f, 0.0f); }
    set_colors(M2C_FIELD(o, Sprite **, 0), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    { VU *q = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), VU *, 0x50); q->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f); }
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s32 *, 0x78) = 0x3001;
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s64 *, 0x70) = func_0034BF18(k);
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s32 *, 0x78) = func_0034BED8(k);
    func_0026B578((s32) &t, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026B3B8((s32) &t, vec_set(-0.5f, 0.5f, 0.0f, 0.0f));
    { VU *q = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), VU *, 0x10); q->v = vec_set(M2C_FIELD(o, f32 *, 0x20), M2C_FIELD(o, f32 *, 0x24), 0.0f, 0.0f); }
    M2C_FIELD(o, s128 *, 0x40) = M2C_FIELD(o, s128 *, 0x20);
    func_0026A430((s32) &t, vec_set(4.0f, 4.0f, 0.0f, 0.0f));
    func_0024A138(o + 0x180);
    M2C_FIELD(o, s8 *, 0x190) = 0;
    M2C_FIELD(o, s8 *, 0x191) = 0;
    M2C_FIELD(o, s8 *, 0x159) = 0;
    M2C_FIELD(o, s128 *, 0xC0) = vec_set(0.29999998211860657f, 0.29999998211860657f, 0.29999998211860657f, 0x1.999998p-3f);
    M2C_FIELD(o, s128 *, 0x130) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, f32 *, 0x144) = 0.0f;
    M2C_FIELD(o, f32 *, 0x140) = 0.0f;
    M2C_FIELD(o, f32 *, 0x148) = 100.0f;
    M2C_FIELD(o, s128 *, 0xE0) = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0xF0) = vec_set(5.0f, 5.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x100) = M2C_FIELD(o, s128 *, 0x120) = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x110) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s8 *, 0x192) = 0;
    M2C_FIELD(o, f32 *, 0x154) = func_00223368() * 7753.4501953125f;
    M2C_FIELD(o, s8 *, 0x193) = 0;
    M2C_FIELD(o, s8 *, 0x196) = 0;
    M2C_FIELD(o, s32 *, 0x198) = 0;
    M2C_FIELD(o, f32 *, 0x19C) = 1.0f;
    M2C_FIELD(o, s128 *, 0x1A0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x1B0) = vec_set(0.0078119998797774315f, 0x1.c91d14p-8f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x1C0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s32 *, 0x230) = -1;
    M2C_FIELD(o, s8 *, 0x15A) = 1;
    M2C_FIELD(o, s8 *, 0x194) = 0;
    M2C_FIELD(o, s128 *, 0x220) = vec_unit_w();
    M2C_FIELD(o, void **, 0x238) = NULL;
    M2C_FIELD(o, s128 *, 0x240) = D_0051D4F0;
    M2C_FIELD(o, s8 *, 0x15B) = 0;
    return t.h;
}
