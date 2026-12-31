#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

f32 float_cos(f32);
s128 sound_play(s32);
s32 effect_make(s128, s128);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
void func_003183D0(s32, s32, s32);
void func_00318410(s32);
void func_00318A08(s32);
f32 func_0031B9D8(s32, s32);
void func_0031C9D8(void);
s32 func_0031EE88(void);

extern void *D_004D9EC8[];
extern s128 D_005216D0;
/* Matching device: retail uses a full address for this float, not gp-relative addressing. */
extern f32 D_00535A38 __attribute__((section(".data")));
extern void *D_00535A80;

s32 func_002E5038(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s128 sp[2];

    f32 angle;
    f32 x;
    void *owner;
    void *data;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        func_002EA278(arg0, arg3);
        return 0;
    }
    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) | 0x100);
        M2C_FIELD(arg2, s32 *, 8) = (s32) ((M2C_FIELD(arg2, s32 *, 8) | 2) & ~1);
        owner = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
        M2C_FIELD(arg2, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & 0x89CDE08C);
        M2C_FIELD(arg1, s32 *, 0xD8) = (s32) (M2C_FIELD(arg1, s32 *, 0xD8) & ~0xE);
        M2C_FIELD(owner, s32 *, 0x88) = (s32) (M2C_FIELD(owner, s32 *, 0x88) & ~4);
        sp[0] = M2C_FIELD(D_004D9EC8[0], VecUnion *, 0x1A0).v;
        angle = func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0x44));
        x = -float_cos(angle - 1.5707963f);
        sp[1] = vec_set(x * 5.0f, D_00535A38, float_cos(angle) * 5.0f, 1.0f);
        sp[0] = vec_add(sp[0], sp[1]);
        func_0031C9D8();
        func_00318A08(0);
        M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, VecUnion *, 0x1A0).v = sp[0];
        M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, f32 *, 0x1A4) = (f32) (M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, f32 *, 0x1A4) + 50.0f);
        M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, VecUnion *, 0x1B0).v = (s128) M2C_FIELD(M2C_FIELD(D_004D9EC8, AnyField *, 0).p, VecUnion *, 0x1A0).v;
        M2C_FIELD(D_004D9EC8[0], f32 *, 0x98) = 1.0f;
        effect_make(D_005216D0, M2C_FIELD(D_004D9EC8[0], VecUnion *, 0x1B0).v);
        sound_play(0x1142);
        M2C_FIELD(arg0, s32 *, 0x7C) = FRAMES(0x4B0);
        func_003183D0((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)], 2, 0x3C);
        data = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(data, f32 *, 0x50) = (f32) M2C_FIELD(data, f32 *, 0x54);
        func_002EA358(arg1);
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        break;
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        if (M2C_FIELD(arg2, f32 *, 0x24) != M2C_FIELD(arg2, f32 *, 0x2C)) {
            break;
        }
        M2C_FIELD(arg2, s32 *, 8) &= ~2;
        M2C_FIELD(arg2, s32 *, 8) &= ~1;
        sound_play(0x2828);
        M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) & ~0x100);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & 0xFFF7FFFF);
        func_00318410((s32)D_004D9EC8[M2C_FIELD(arg0, s32 *, 0x44)]);
        func_002EA278(arg0, arg3);
    }
    return 0;
}
