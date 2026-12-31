#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

typedef struct { u8 unk0[4]; s32 unk4; u8 unk8[0x1B78]; s128 a; u8 unk1B90[0xA0]; s128 b; u8 unk1C40[0x5C0]; } Item;
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0xC]; s128 f36290; s128 f362A0; s128 f362B0; u8 p2[0x50]; Item item[2]; u8 p4[0x30]; f32 f3A740; f32 f3A744; f32 f3A748; s32 f3A74C; s32 f3A750; u8 p5[0x2A1C]; s32 f3D170; } T0048E300;
extern T0048E300 D_0048E300;
extern s128 D_003EDB30[];
extern s128 D_00513370[];
extern s128 D_00513380[];
extern f32 D_00535258;
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
void func_00250B90(T0048E300 *, f32);
void func_002513E8(T0048E300 *, f32);
f32 float_cos(f32);
f32 random_fraction_signed(void);
f32 random_fraction(void);
f32 camera_set_roll(s32, f32);
s128 func_0024F548(s128);
s32 func_0022CFB0(void);
void func_0019F960(void);
void channel_stop(s32);
void func_00222038(s32, s32, s32, s32);
void func_0022CFA0(s32);
void func_0024B3D0(s128, s128, s32, s128);

void func_0020C308(s32 arg0, s32 arg1) {
    s32 n;
    s128 m[4];
    f32 t;

    func_0022CFA0(1);
    camera_set_roll(func_0022CFB0(), 0.0f);
    func_0019F960();
    switch (arg1) {
    case 0xE2A85:
        D_0048E300.f3A748 = 30.0f;
        D_0048E300.f3A74C = 0;
        D_0048E300.f3A750 = 0;

    if (D_0048E300.f36280 != 1) {
        n = D_0048E300.f3D170 != 0;
    } else {
        n = 0;
    }
        func_0022CFA0(0);
        D_0048E300.f362A0 = func_0024F548(vec_scale(vec_add(D_0048E300.item[n].a, D_0048E300.item[n].b), 0.5f));
        D_0048E300.f36290 = vec_add(D_0048E300.f362A0, vec_set(0.0f, -3.0f, 20.0f, 0.0f));
        D_0048E300.f362B0 = D_003EDB30[0];
        break;
    case 0xE2A84:
        channel_stop(1);
        func_00222038(D_0048E300.item[0].unk4, 0, 0, 0);
        func_00222038(D_0048E300.item[1].unk4, 0, 0, 0);

    if (D_0048E300.f36280 != 1) {
        n = D_0048E300.f3D170 != 0;
    } else {
        n = 0;
    }
        func_0022CFA0(0);
        D_0048E300.f362A0 = func_0024F548(vec_scale(vec_add(D_0048E300.item[n].a, D_0048E300.item[n].b), 0.5f));
        D_0048E300.f36290 = vec_add(D_0048E300.f362A0, vec_set(random_fraction_signed() * 150.0f, 20.0f, 130.0f, 0.0f));
        t = random_fraction() * 3.1415926f * 2.0f;
        mat_identity(m);
        func_001B2B10(func_001B28A8(vec_set(0.0f, 0.0f, 1.0f, 0.0f), vec_set(float_cos(t), float_cos(t - 1.5707963f), 0.0f, 0.0f)));
        mat_store_rotation(m);
        D_0048E300.f362B0 = vec_with_length(vec_sub(vec_add(D_0048E300.f362A0, mat_apply(m, vec_with_length(vec_sub(D_0048E300.f362A0, D_0048E300.f36290), 10.0f))), D_0048E300.f36290), BY_VERSION(2.1599997f, 1.8f));
        D_0048E300.f3A740 = random_fraction_signed() * 3.1415926f * 0.0625f;
        D_0048E300.f3A744 = -D_0048E300.f3A740 / D_00535258;
        func_0024B3D0(D_00513370[0], D_00513380[0], 6, (s128) 0);
        break;
    case 0xE2A81:
        func_002513E8(&D_0048E300, 40.0f);
        func_00250B90(&D_0048E300, 30.0f);
        break;
    case 0xE2A82:
        func_002513E8(&D_0048E300, 128.0f);
        func_00250B90(&D_0048E300, 128.0f);
        break;
    case 0xE2A83:
    case 0xE2A8F:
        func_002513E8(&D_0048E300, 0.0f);
        func_00250B90(&D_0048E300, 0.0f);
        channel_stop(1);
        break;
    case 0xE2A7F:
    case 0xE2A90:
        break;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = arg1;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
}
