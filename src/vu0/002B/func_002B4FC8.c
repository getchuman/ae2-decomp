#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s128 func_002AE690(s32, s32);
void func_002B3840(s32, f32, f32, f32);
void func_002B39A8(s32, f32, f32, f32);
void func_002B5368(s32);
void func_002B5678(s32);
void func_002B5BB8(s32);
void func_002B5DC0(s32);
void func_002B6060(s32);
void func_002B6338(s32);
void func_002B6568(s32);
void func_002B6628(s32);
void func_002B67D0(s32);
void func_002B6990(s32);
void func_002B7DD8(s32);
extern s32 D_003B2118[];
extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B4FC8(s32 arg0) {
    s32 temp_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v1 = 0;
    if (M2C_MEMBER(arg0, s8 *, 0x37A) != 0) {
        func_002B7DD8(arg0);
        return;
    }
    if ((u32) (M2C_MEMBER(arg0, s32 *, 0x510) - 0x98) < 2U) {
        M2C_MEMBER(arg0, s32 *, 0x364) = -1;
        func_002AE690(arg0, 5);
    }
    M2C_MEMBER(arg0, s8 *, 0xC4D) = 0;
    if (M2C_MEMBER(arg0, s32 *, 0xAF0) != 0) {
        func_002B5678(arg0);
        return;
    }
    if (M2C_MEMBER(arg0, s32 *, 0x364) != 0x30) {
        if (M2C_MEMBER(arg0, s8 *, 0x10C2) != 0) {
            if (--M2C_MEMBER(arg0, s8 *, 0x10C2) <= 0) {
                if (D_003B2118[0] != 0x1E) {
                    func_001B79C0(0x1142);
                }
                func_001B79C0(0x46);
            }
        }
        if (M2C_MEMBER(arg0, s32 *, 0x97C) != 0) {
            if (M2C_MEMBER(arg0, s8 *, 0xA4E) != 0) {
                func_002B3840(arg0, 0.7f, 0.7f, (random_unit() * 0.6f) + 0.5f);
                func_002B39A8(arg0, 0.4f, 0.4f, (random_unit() * 0.4f) + 0.5f);
                if (--M2C_MEMBER(arg0, s8 *, 0xA4E) <= 0) {
                    M2C_MEMBER((void *)D_004D5320, f32 *, 0) = (f32) M2C_MEMBER(arg0, f32 *, 0x8E0);
                    temp_v1 = 1;
                    D_00535944 = 1.0f;
                    M2C_MEMBER((void *)D_004D5320, f32 *, 8) = (f32) M2C_MEMBER(arg0, f32 *, 0x8E8);
                }
            }
        }
        if ((D_00535959 != 0) && (M2C_MEMBER(arg0, s32 *, 0x97C) == 1)) {
            M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
        }
        M2C_MEMBER(arg0, s32 *, 0xC10) = 0;
        if (((temp_v1 == 0) && (D_00535959 == 0)) || (M2C_MEMBER(arg0, s32 *, 0x97C) == 1) || (M2C_MEMBER(arg0, s32 *, 0x364) == 0x16) || (M2C_MEMBER(arg0, s32 *, 0x364) == 0x17)) {
            if (vec_is_nonzero(M2C_MEMBER(arg0, s128 *, 0xBF0)) != 0) {
                if ((M2C_MEMBER(arg0, s32 *, 0x97C) == 2) || ((M2C_MEMBER(arg0, s32 *, 0x510) == 0xF) && (M2C_MEMBER(arg0, f32 *, 0x524) >= 20.0f))) {
                    goto block_31;
                }
            }
        } else {
        block_31:
            func_002B5368(arg0);
        }
        if ((u32) (M2C_MEMBER(arg0, s32 *, 0x510) - 0x8C) < 0xCU) {
            switch (M2C_MEMBER(arg0, s32 *, 0x510)) {
            case 0x8C:
                func_002B5BB8(arg0);
                break;
            case 0x91:
                func_002B5DC0(arg0);
                break;
            case 0x92:
                func_002B6060(arg0);
                break;
            case 0x8D:
            case 0x8E:
            case 0x8F:
            case 0x90:
                func_002B6338(arg0);
                break;
            case 0x96:
            case 0x97:
                func_002B6628(arg0);
                break;
            case 0x95:
                func_002B6568(arg0);
                break;
            case 0x94:
                func_002B67D0(arg0);
                break;
            case 0x93:
                func_002B6990(arg0);
                break;
            }
        } else {
            M2C_MEMBER(arg0, f32 *, 0xC50) = (f32) ((M2C_MEMBER(arg0, f32 *, 0xC50) * 0.8f) + 0.23999997f);
        }
        if (M2C_MEMBER(arg0, s32 *, 0xA68) < 0x1E) {
            M2C_MEMBER(arg0, s8 *, 0x88C) = 1;
        }
    }
}
