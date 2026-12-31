#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

void WinCreate(s32, s32, s128, s128);
s32 WinProcSprite();
void WinSetRegularDrawKick(s32, s32, s128);
void WinSetGroupName(s32, s128);
s32 WinGetLocalMem(s32);
void func_0026A4C0(s32, u16, u16, u16, u16);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
s32 strcpy(s32, s32);
s32 texture_find_text(s32);
s32 sprite_new(s32);
s64 texture_alpha(s32);
s64 texture_test(s32);
void func_0026B578(s32, s128);
void sprite_window_set_place(s32, s128);
void func_0026A430(s32, s128);
void window_clear(s32);
f32 random_fraction(void);
extern s128 D_0051D4E0;
extern s128 D_0051D4F0;
extern Handle D_0051D4C0[];
extern Handle D_0051D4D0[];

/* The switches of a picture: one byte each, in the Japanese version two. */
typedef TYPE_BY_VERSION(s8, s16) FLAG;

Handle sprite_window_make(s32 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    VecUnion v;
    TYPE_BY_VERSION(HandleBits, Handle) t;
    HandleBits x, y;
    s32 o, i, k, p;
    x.h = D_0051D4C0[0];
    y.h = D_0051D4D0[0];
    WinCreate((s32) &t, (s32) WinProcSprite, x.v, y.v);
    WinSetRegularDrawKick((s32) &t, 0, 0);
    WinSetGroupName((s32) &t, D_0051D4E0);
    o = WinGetLocalMem((s32) &t);
    M2C_FIELD(o, s32 *, 0) = 0;
    func_0026A4C0((s32) &t, arg2, arg3, arg4, arg5);
    sprite_window_set_color((s32) &t, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026AA20((s32) &t, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    for (i = 0; i < 4; i++) ((s128 *) (o + 0x60))[i] = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
    M2C_FIELD(o, FLAG *, BY_VERSION(0x195, 0x1A8)) = 0;
    v.f[0] = M2C_FIELD(o, u16 *, BY_VERSION(0x16C, 0x17A));
    v.f[1] = M2C_FIELD(o, u16 *, BY_VERSION(0x16E, 0x17C));
    v.f[2] = M2C_FIELD(o, u16 *, BY_VERSION(0x170, 0x17E));
    v.f[3] = M2C_FIELD(o, u16 *, BY_VERSION(0x172, 0x180));
    strcpy(o + BY_VERSION(0x15C, 0x15A), arg1);
    k = texture_find_text(arg1);
    p = sprite_new(0);
    /* Pointer types at 4 and 0x238 are inferred from store scheduling. */
    M2C_FIELD(p, void **, 4) = (void *) -1;
    M2C_FIELD(p, s16 *, 0x80) = arg2 * 16 + 8;
    M2C_FIELD(p, s16 *, 0x82) = arg3 * 16 + 8;
    M2C_FIELD(p, s16 *, 0x84) = arg4 * 16 - 8;
    M2C_FIELD(p, s16 *, 0x86) = arg5 * 16 - 8;
    M2C_FIELD(p, s32 *, 8) = 0x32;
    M2C_FIELD(o, s32 *, 0) = p;
    M2C_FIELD(p, s16 *, 0xC) = k;
    { VecUnion *q = &M2C_FIELD(p, VecUnion *, 0x30); q->v = vec_set(v.f[2] * 0.001953125f, v.f[3] * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f); }
    set_colors(M2C_FIELD(o, Sprite **, 0), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    { VecUnion *q = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), VecUnion *, 0x50); q->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f); }
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s32 *, 0x78) = 0x3001;
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s64 *, 0x70) = texture_alpha(k);
    M2C_FIELD(M2C_FIELD(o, s32 *, 0), s32 *, 0x78) = texture_test(k);
    func_0026B578((s32) &t, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    sprite_window_set_place((s32) &t, vec_set(-0.5f, 0.5f, 0.0f, 0.0f));
    { VecUnion *q = &M2C_FIELD(M2C_FIELD(o, s32 *, 0), VecUnion *, 0x10); q->v = vec_set(M2C_FIELD(o, f32 *, 0x20), M2C_FIELD(o, f32 *, 0x24), 0.0f, 0.0f); }
    M2C_FIELD(o, s128 *, 0x40) = M2C_FIELD(o, s128 *, 0x20);
    func_0026A430((s32) &t, vec_set(4.0f, 4.0f, 0.0f, 0.0f));
    window_clear(o + BY_VERSION(0x180, 0x190));
    M2C_FIELD(o, FLAG *, BY_VERSION(0x190, 0x1A0)) = 0;
    M2C_FIELD(o, FLAG *, BY_VERSION(0x191, 0x1A2)) = 0;
    M2C_FIELD(o, FLAG *, BY_VERSION(0x159, 0x182)) = 0;
    M2C_FIELD(o, s128 *, 0xC0) = vec_set(0.29999998211860657f, 0.29999998211860657f, 0.29999998211860657f, 0x1.999998p-3f);
    M2C_FIELD(o, s128 *, 0x130) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, f32 *, 0x144) = 0.0f;
    M2C_FIELD(o, f32 *, 0x140) = 0.0f;
    M2C_FIELD(o, f32 *, 0x148) = 100.0f;
    M2C_FIELD(o, s128 *, 0xE0) = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0xF0) = vec_set(5.0f, 5.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x100) = M2C_FIELD(o, s128 *, 0x120) = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, 0x110) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, FLAG *, BY_VERSION(0x192, 0x1A4)) = 0;
    M2C_FIELD(o, f32 *, 0x154) = random_fraction() * 7753.4501953125f;
    M2C_FIELD(o, FLAG *, BY_VERSION(0x193, 0x1A6)) = 0;
    M2C_FIELD(o, FLAG *, BY_VERSION(0x196, 0x1AA)) = 0;
    M2C_FIELD(o, s32 *, BY_VERSION(0x198, 0x1AC)) = 0;
    M2C_FIELD(o, f32 *, BY_VERSION(0x19C, 0x1B0)) = 1.0f;
    M2C_FIELD(o, s128 *, BY_VERSION(0x1A0, 0x1C0)) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s128 *, BY_VERSION(0x1B0, 0x1D0)) = vec_set(0.0078119998797774315f, 0x1.c91d14p-8f, 0.0f, 0.0f);
#ifdef VERSION_SCPS_15025
    M2C_FIELD(o, VecUnion *, 0x1E0).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, FLAG *, 0x290) = 0;
    M2C_FIELD(o, s32 *, 0x294) = -1;
    M2C_FIELD(o, FLAG *, 0x184) = 1;
    return t;
#else
    M2C_FIELD(o, s128 *, 0x1C0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(o, s32 *, 0x230) = -1;
    M2C_FIELD(o, FLAG *, 0x15A) = 1;
    M2C_FIELD(o, FLAG *, 0x194) = 0;
    M2C_FIELD(o, s128 *, 0x220) = vec_unit_w();
    M2C_FIELD(o, void **, 0x238) = NULL;
    M2C_FIELD(o, s128 *, 0x240) = D_0051D4F0;
    M2C_FIELD(o, s8 *, 0x15B) = 0;
    return t.h;
#endif
}
