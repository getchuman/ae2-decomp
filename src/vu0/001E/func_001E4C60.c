#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B7A88(s32, s128, f32);
s32 func_001DA8F8(s32);
s128 func_00207D60(s32);
s32 func_002C3208(void);
typedef struct { u8 p0[0x48]; f32 f48; s32 f4C; s32 f50; } T00553730;
extern T00553730 D_00553730;

void func_001E4C60(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    s128 temp_s1;
    s128 temp_s1_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        M2C_FIELD(arg1, f32 *, 0x34) = 0.0f;
        M2C_FIELD(arg1, s32 *, 0x24)--;
        if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
            M2C_FIELD(arg1, f32 *, 0x38) = 0.0f;
            return;
        }
        if ((M2C_FIELD(arg1, s32 *, 0x28) == 0) && (M2C_FIELD(arg1, s32 *, 0x20) > 0) && ((temp_s1 = func_00207D60(M2C_FIELD(arg1, s32 *, 0x40)), M2C_FIELD(arg1, f32 *, 0x38) = 6.0f, M2C_FIELD(arg1, f32 *, 0x3C) = 1.0f, (func_001DA8F8(M2C_FIELD(arg1, s32 *, 0xE0)) != 0)) || (func_001DA8F8(M2C_FIELD(arg1, s32 *, 0xE4)) != 0))) {
            func_001B7A88(0x810, temp_s1, 2.0f);
            func_001B7A88(0x2B5, temp_s1, 2.0f);
        }
    } else {
        temp_v0_3 = M2C_FIELD(arg1, s32 *, 0x28);
        if (temp_v0_3 != 0) {
            M2C_FIELD(arg1, f32 *, 0x34) = 0.0f;
            /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
            do { } while (0);
            M2C_FIELD(arg1, s32 *, 0x28) = (s32) (temp_v0_3 - 1);
            M2C_FIELD(arg1, f32 *, 0x38) = 0.0f;
            return;
        }
        temp_s1_2 = func_00207D60(M2C_FIELD(arg1, s32 *, 0x40));
        sp0_x = vec_x(vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), temp_s1_2));
        temp_v0_4 = M2C_FIELD(arg1, s32 *, 0x2C);
        if (sp0_x < D_00553730.f48) {
            if (temp_v0_4 == 0) {
                func_001B7A88(0x286, temp_s1_2, 1.0f);
                if (M2C_FIELD(arg1, s32 *, 0xE0) != 0) {
                    func_001B7A88(0x24C1, temp_s1_2, 1.0f);
                }
                if (M2C_FIELD(arg1, s32 *, 0xE4) != 0) {
                    func_001B7A88(0x24C3, temp_s1_2, 1.0f);
                }
            }
            M2C_FIELD(arg1, s32 *, 0x2C) = (s32) D_00553730.f4C;
            goto block_22;
        }
        if (temp_v0_4 != 0) {
            M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (temp_v0_4 - 1);
        block_22:
            if (M2C_FIELD(arg1, s32 *, 0x2C) != 0) {
                temp_f4 = (f32) D_00553730.f50;
                temp_f6 = 1.0f / temp_f4;
                M2C_FIELD(arg1, f32 *, 0x34) += temp_f6;
                M2C_FIELD(arg1, f32 *, 0x34) = float_min(1.0f, M2C_FIELD(arg1, f32 *, 0x34));
                M2C_FIELD(arg1, f32 *, 0x3C) += 0.5f / temp_f4;
                M2C_FIELD(arg1, f32 *, 0x3C) = float_min(1.0f, M2C_FIELD(arg1, f32 *, 0x3C));
                if (M2C_FIELD(arg1, f32 *, 0x38) > 1.0f) {
                    M2C_FIELD(arg1, f32 *, 0x38) = float_max(1.0f, M2C_FIELD(arg1, f32 *, 0x38) * 0.98f);
                    return;
                }
                M2C_FIELD(arg1, f32 *, 0x38) += temp_f6;
                M2C_FIELD(arg1, f32 *, 0x38) = float_min(1.0f, M2C_FIELD(arg1, f32 *, 0x38));
                return;
            }
            goto block_27;
        }
    block_27:
        temp_f6_2 = (f32) D_00553730.f50;
        temp_f5 = 1.0f / temp_f6_2;
        M2C_FIELD(arg1, f32 *, 0x34) -= temp_f5;
        M2C_FIELD(arg1, f32 *, 0x34) = float_max(0, M2C_FIELD(arg1, f32 *, 0x34));
        M2C_FIELD(arg1, f32 *, 0x3C) -= 0.5f / temp_f6_2;
        M2C_FIELD(arg1, f32 *, 0x3C) = float_max(0, M2C_FIELD(arg1, f32 *, 0x3C));
        M2C_FIELD(arg1, f32 *, 0x38) -= temp_f5;
        M2C_FIELD(arg1, f32 *, 0x38) = float_max(0, M2C_FIELD(arg1, f32 *, 0x38));
    }
}
