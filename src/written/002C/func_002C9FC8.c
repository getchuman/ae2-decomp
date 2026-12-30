#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"

s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00294C58(void);
void func_0029BC90(s32, s32, f32, s32);
void func_002B3F00(s32, s32);
s32 func_002C3258(s32);
void func_002C3AA8(s32);
void func_002CB1B8(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);

typedef struct { u8 p0[0x20]; s128 f20; } T004D5DA0;
extern T004D5DA0 D_004D5DA0;
typedef struct { u8 p0[0x20]; s128 f20; } T004D5DD0;
extern T004D5DD0 D_004D5DD0;
extern s128 D_0051FEF0;
extern s128 D_0051FF00;

void func_002C9FC8(s32 arg0) {
    f32 scale;
    s32 temp_s2;
    void *temp_s1;
    temp_s2 = func_002C3258(0);
    func_002C3AA8(0);
    func_001B7AF0(M2C_FIELD(temp_s2, s32 *, 0x1060));
    M2C_FIELD(temp_s2, s32 *, 0x1060) = -1;
    temp_s1 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_s1, AnyField *, 0x44).w = func_003480D0(M2C_MEMBER(&D_004D5DA0, AnyField *, 0x20).v);
    M2C_FIELD(temp_s1, s32 *, 0x40) = func_00342F38(D_004D5DD0.f20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x140) = 0;
    func_0029BC90(temp_s2, 0xE9, 0.25f, 0);
    mat_identity((void *) (arg0 + 0x2A0));
    func_00294C58();
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x144) = 0;
    scale = 1.1999999284744263f;
    func_002812C0(D_0051FEF0, M2C_FIELD(temp_s2, AnyField *, 0x8A0).v, (s128) 0, scale);
    func_002812C0(D_0051FF00, M2C_FIELD(temp_s2, s128 *, 0x8A0), (s128) 0, scale);
    func_002B3F00(temp_s2, 0x10);
    func_00272058(0.7f, 8.25f, 1.3f, 0x13);
    func_001B79C0(0x21D0);
    func_002CB1B8(arg0);
}
