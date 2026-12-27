#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00192E70(s32);
s32 func_0029BBC8(s32, s32);
void func_002C4008(void);

extern M2C_UNK D_004D54D0[];
extern f32 D_00530C7C;

s32 func_002A8610(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s128 temp_v1_2;
    s128 temp_v1_3;
    s128 temp_v1_4;
    s128 temp_v1_5;
    s128 temp_v1_6;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *var_s3;

    var_s1 = arg0;
    var_s3 = M2C_MEMBER(var_s1, void **, 0xAB0);
    var_s2 = arg1;
    if (M2C_MEMBER(var_s3, s32 *, 0x3C) == 0) return 1;
    {
        func_002C4008();
        M2C_MEMBER(var_s1, VecUnion *, 0xAC0).v = vec_normalize(vec_sub(M2C_MEMBER(var_s1, VecUnion *, 0xBB0).v, M2C_MEMBER(var_s1, VecUnion *, 0xBC0).v));
        temp_a0 = M2C_MEMBER(var_s1, s32 *, 0x364);
        M2C_MEMBER(var_s1, f32 *, 0xA54) = (f32) M2C_MEMBER(var_s1, f32 *, 0x530);
        M2C_MEMBER(var_s1, f32 *, 0xA58) = (f32) M2C_MEMBER(var_s1, f32 *, 0x534);
        M2C_MEMBER(var_s1, s32 *, 0xA50) = temp_a0;
        switch (var_s2) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            M2C_MEMBER(var_s1, s32 *, 0xA48) = var_s2;
            var_s0 = var_s2 * 4;
            func_0029BBC8(var_s1, 0x30);
            M2C_MEMBER(var_s1, s32 *, 0xA60) = 0x2D;
            M2C_MEMBER(var_s1, s8 *, 0xA4D) = 1;
            M2C_MEMBER(var_s1, s32 *, 0xA64) = 0;
            var_s0 = (var_s0 + var_s2) * 8;
            temp_v1 = M2C_MEMBER(var_s3, VecUnion *, 0x10).v;
            var_s0 = (s32) ((void *)D_004D54D0 + var_s0);
            temp_v1 = vec_with_w(temp_v1, 1.0f);
            /* Matching device: preserve the scheduling of vector construction and the store. */
            __asm__("" : "+r"(temp_v1));
            M2C_MEMBER(var_s1, VecUnion *, 0xA90).v = temp_v1;
            M2C_MEMBER(var_s1, s32 *, 0x10C4) = 0;
            M2C_MEMBER(var_s1, f32 *, 0xA6C) = (f32) ((M2C_MEMBER(var_s0, f32 *, 0x20) - 1.0f) + (random_unit() * 1.5f));
            func_00192E70(0x1C);
            break;
        case 7:
            M2C_MEMBER(var_s1, s32 *, 0xA48) = 7;
            func_0029BBC8(var_s1, 0x30);
            M2C_MEMBER(var_s1, s32 *, 0xA64) = 0x46;
            M2C_MEMBER(var_s1, s32 *, 0xA60) = 0;
            M2C_MEMBER(var_s1, s32 *, 0xA74) = 1;
            temp_v1_2 = M2C_MEMBER(var_s3, VecUnion *, 0x10).v;
            temp_v1_3 = vec_with_w(temp_v1_2, 1.0f);
            M2C_MEMBER(var_s1, VecUnion *, 0xA90).v = temp_v1_3;
            temp_v0 = vec_sub_xyz(temp_v1_3, M2C_MEMBER(var_s1, VecUnion *, 0x8A0).v);
            M2C_MEMBER(var_s1, VecUnion *, 0xBE0).v = vec_normalize(vec_with_y(temp_v0, 0.0f));
            M2C_MEMBER(var_s1, s8 *, 0xA4C) = 1;
            M2C_MEMBER(var_s1, s32 *, 0x10C4) = 0;
            break;
        case 8:
            M2C_MEMBER(var_s1, s32 *, 0xA48) = 8;
            func_0029BBC8(var_s1, 0x30);
            M2C_MEMBER(var_s1, s32 *, 0xA64) = 0x46;
            M2C_MEMBER(var_s1, s32 *, 0xA60) = 0;
            M2C_MEMBER(var_s1, s32 *, 0xA74) = 1;
            temp_v1_4 = M2C_MEMBER(var_s3, VecUnion *, 0x10).v;
            temp_v1_5 = vec_with_w(temp_v1_4, 1.0f);
            M2C_MEMBER(var_s1, VecUnion *, 0xA90).v = temp_v1_5;
            temp_v0_2 = vec_sub_xyz(temp_v1_5, M2C_MEMBER(var_s1, VecUnion *, 0x8A0).v);
            M2C_MEMBER(var_s1, VecUnion *, 0xBE0).v = vec_normalize(vec_with_y(temp_v0_2, 0.0f));
            M2C_MEMBER(var_s1, s8 *, 0xA4C) = 1;
            M2C_MEMBER(var_s1, s32 *, 0x10C4) = 0;
            M2C_MEMBER(var_s1, f32 *, 0x524) = (f32) (M2C_MEMBER(var_s1, f32 *, 0x524) + 1.0f);
            break;
        case 9:
            if ((u32)(temp_a0 - 0xE) < 2U || temp_a0 == 0x13) {
                M2C_MEMBER(var_s1, s32 *, 0x364) = 0x30;
            } else {
                func_0029BBC8(var_s1, 0x30);
            }
            M2C_MEMBER(var_s1, s32 *, 0xA48) = 9;
            M2C_MEMBER(var_s1, s32 *, 0xA64) = 0x46;
            M2C_MEMBER(var_s1, s32 *, 0xA60) = 0;
            M2C_MEMBER(var_s1, s32 *, 0xA74) = 1;
            temp_v1_6 = M2C_MEMBER(var_s3, VecUnion *, 0x10).v;
            M2C_MEMBER(var_s1, VecUnion *, 0xA90).v = vec_with_w(temp_v1_6, 1.0f);
            M2C_MEMBER(var_s1, f32 *, 0xA94) = (f32) (M2C_MEMBER(var_s1, f32 *, 0xA94) + D_00530C7C);
            M2C_MEMBER(var_s1, s8 *, 0xA4C) = 1;
            M2C_MEMBER(var_s1, VecUnion *, 0xBE0).v = (s128) M2C_MEMBER(var_s1, VecUnion *, 0x8E0).v;
            M2C_MEMBER(var_s1, s32 *, 0x10C4) = 0;
            break;
        }
    }
    return 0;
}
