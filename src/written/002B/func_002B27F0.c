#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);

void func_002B27F0(s32 arg0) {
    u8 sp[0x20] __attribute__((aligned(16)));
    f32 width;
    s128 first;
    s128 second;
    s128 center;
    s128 down;
    s128 side;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 status;
    s32 var_v0;
    s8 var_v0_2;
    u8 temp_a0;

    if (M2C_FIELD(arg0, s8 *, 0x868) != 0) {
        M2C_FIELD(arg0, s8 *, 0x868) -= 1;
    }
    temp_a0 = (u8) M2C_FIELD(arg0, s8 *, 0x869);
    if (M2C_FIELD(arg0, s8 *, 0x869) != 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0xFE4);
        if (temp_v1 < 0x5A) {
            M2C_FIELD(arg0, s32 *, 0xFE4) = (s32) (temp_v1 + 1);
        }
        var_v0 = temp_a0 - 1;
        M2C_FIELD(arg0, s8 *, 0x869) = var_v0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0xF) {
        M2C_FIELD(arg0, s32 *, 0xFE4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        status = 0;
        center = vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), 1.4999999f));
        center = vec_add(center, vec_set(0.0f, 10.0f, 0.0f, 0.0f));
        width = M2C_FIELD(arg0, f32 *, 0x48) * 1.2f;
        side = vec_set(M2C_FIELD(arg0, f32 *, 0x8E8) * width, 0.0f, -M2C_FIELD(arg0, f32 *, 0x8E0) * width, 0.0f);
        down = vec_set(0.0f, -59.999997f, 0.0f, 0.0f);
        first = vec_add(center, side);
        temp_v0 = func_001D3CE0(first, vec_add(first, down), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0);
        if (temp_v0 == 0) {
            status = 2;
            M2C_FIELD(arg0, s8 *, 0x869) = 0xA;
            M2C_FIELD(arg0, s8 *, 0x868) = 0xA;
        } else if ((temp_v0 == 2) && ((M2C_FIELD(sp, f32 *, 0x4) - M2C_FIELD(arg0, f32 *, 0x8A4)) < -9.9999991f)) {
            status = 1;
            M2C_FIELD(arg0, s8 *, 0x868) = 0xA;
        }
        var_v0_2 = status != 0;
        M2C_FIELD(arg0, s8 *, 0x86A) = var_v0_2;
        if (status == 0) {
            second = vec_sub(center, side);
            temp_v0_2 = func_001D3CE0(second, vec_add(second, down), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0);
            if (temp_v0_2 == 0) {
                M2C_FIELD(arg0, s8 *, 0x869) = 0xA;
                M2C_FIELD(arg0, s8 *, 0x868) = 0xA;
            } else if (temp_v0_2 == 2) {
                if ((M2C_FIELD(sp, f32 *, 0x4) - M2C_FIELD(arg0, f32 *, 0x8A4)) < -9.9999991f) {
                    M2C_FIELD(arg0, s8 *, 0x868) = 0xA;
                }
            }
        }
    }
}
