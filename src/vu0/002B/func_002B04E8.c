#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_001B7BD0(s64, f32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);
s128 func_00281778(s32, f32);
s32 func_0028EC20(s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_002B3FC8(s32, s32);
void func_002BF078(s32);
void func_002C3450(void);
void func_002C3DF8(void);
void func_002C3F00(s32);
extern s128 D_0051F5E0;
extern s128 D_0051F5F0;

void func_002B04E8(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    f32 temp_f20;
    s128 temp_a1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;

    temp_f20 = M2C_FIELD(arg0, f32 *, 0xA20) + 0.99999995f;
    func_002C3450();
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
        M2C_FIELD(arg0, f32 *, 0x8F8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA08) = float_clamp(M2C_FIELD(arg0, f32 *, 0x9A4) * 0.3f, -0.69999993f, -0.1f);
    } else {
        temp_v0 = M2C_FIELD(arg0, s128 *, 0x8F0);
        temp_v0_2 = vec_normalize(vec_with_y(temp_v0, 0.0f));
        sp0.v = temp_v0_2;
        sp10.v = vec_length(temp_v0_2);
        if ((sp10.f[0] < 0.009999998f) || (sp10.f[0] > 10.0f)) {
            sp0.v = M2C_FIELD(arg0, s128 *, 0x8E0);
        }
        M2C_FIELD(arg0, f32 *, 0xA08) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x8F0) = (f32) (sp0.f[0] * 0.99999995f);
        M2C_FIELD(arg0, f32 *, 0x8F8) = (f32) (sp0.f[2] * 0.99999995f);
        M2C_FIELD(arg0, f32 *, 0x8A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A0) + (sp0.f[0] * 3.9999998f));
        M2C_FIELD(arg0, f32 *, 0x8A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A8) + (sp0.f[2] * 3.9999998f));
    }
    temp_v0_3 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x8F4) = 0;
    M2C_FIELD(arg0, s128 *, 0x570) = temp_v0_3;
    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v0_3;
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA30) = 0;
    temp_a1 = M2C_FIELD(arg0, s128 *, 0x8A0);
    func_00281778(func_00281290(D_0051F5E0, vec_with_y(temp_a1, temp_f20)), temp_f20);
    func_002816E0(func_00281290(D_0051F5F0, (s128) 0), (s32) (arg0 + 0x8A0), 0, 0, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    func_002C3DF8();
    M2C_FIELD(arg0, s8 *, 0xA05) = -1;
    M2C_FIELD(arg0, s32 *, 0xA14) = 0xA;
    func_001B79C0(0x44);
    func_001B7BD0(func_001B79C0(0x35), 2.0f);
    func_0028EC20(4);
    func_0028EC20(5);
    func_002B3FC8((s32) arg0, -1);
    func_002C3DF8();
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    temp_v0_4 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0xC10) = 0;
    M2C_FIELD(arg0, s128 *, 0x9C0) = temp_v0_4;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E1) = 0;
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x364) != 0x2D) {
        func_0029BDD8((s32) arg0, 0xBF, 1, 4, 0.5f);
        func_002C3F00(0);
        func_002BF078((s32) arg0);
    }
}
