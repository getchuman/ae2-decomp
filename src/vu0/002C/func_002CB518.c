#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_001C9108(s32, f32);
void func_001C9178(s32, f32);
void func_001C91E8(s32, f32);
void func_001C9550(s32, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
void func_002C5D88(s32);
s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);
extern M2C_UNK D_0051FF50[];
extern M2C_UNK D_0051FF60[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002CB518(s32 arg0) {
    s128 temp_s2;
    s128 q2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    void *temp_s3;

    temp_s3 = arg0 + 0x70;
    M2C_MEMBER(temp_s3, s32 *, 0x40) = (s32) M2C_MEMBER(arg0, s32 *, 0x224);
    M2C_MEMBER(temp_s3, f32 *, 0x48) = (f32) M2C_MEMBER(arg0, f32 *, 0x208);
    M2C_MEMBER(temp_s3, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    mat_set_scale(0x70003250, 1.25f);
    func_001C9550(0x70003210, M2C_MEMBER(arg0, Vector *, 0x280).q);
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    func_001C9108(0x70003250, M2C_MEMBER(arg0, f32 *, 0x54C) + M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x154));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    func_001C91E8(0x70003250, M2C_MEMBER(arg0, f32 *, 0x544) + M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x15C));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    *(f32 *)0x70003244 = M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x14C) * func_001A2C40(M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x150) - 1.5707963f);
    mat_copy(arg0 + 0x2A0, 0x70003210);
    M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = vec_add_xyz(M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q, M2C_MEMBER(arg0, Vector *, 0x230).q);
    mat_copy(temp_s3, 0x70003210);
    temp_s0 = arg0 + 0x70;
    M2C_MEMBER(temp_s3, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    func_0026DC40(temp_s0);
    func_0026DD10(temp_s0);
    temp_s2 = M2C_MEMBER((void *)D_0051FF50, Vector *, 0).q;
    temp_s0_2 = func_00343410(M2C_MEMBER(temp_s3, s32 *, 0x40), temp_s2);
    func_001C9178(0x70003250, M2C_MEMBER(arg0, f32 *, 0x5A0));
    mat_mul(0x70003210, temp_s0_2, 0x70003250);
    func_00343638(M2C_MEMBER(temp_s3, s32 *, 0x40), temp_s2, 0x70003210);
    q2 = M2C_MEMBER((void *)D_0051FF60, Vector *, 0).q;
    temp_s0_3 = func_00343410(M2C_MEMBER(temp_s3, s32 *, 0x40), q2);
    func_001C91E8(0x70003250, M2C_MEMBER(arg0, f32 *, 0x59C));
    mat_mul(0x70003210, temp_s0_3, 0x70003250);
    func_00343638(M2C_MEMBER(temp_s3, s32 *, 0x40), q2, 0x70003210);
    func_002C5D88(arg0);
}
