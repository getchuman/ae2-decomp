#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_002711C0(void);
void func_00272058(f32, f32, f32, s32);
s32 func_002812C0(s128, s128, s128, f32);
void func_002871C0(void *);
void func_0028B2D8(s32, s128, s128, s32);
s32 func_002C3258(s32);

extern M2C_UNK D_0051E640[];

void func_0028B0D0(void *arg0) {
    VecUnion point;
    VecUnion velocity;
    s128 hit;
    s128 normal;
    s32 temp_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(func_002C3258(0), s32 *, 0x364) != 0x30) {
        point.v = M2C_FIELD(arg0, s128 *, 0x330);
        velocity.v = M2C_FIELD(arg0, s128 *, 0x3F0);
        if (M2C_FIELD(arg0, s32 *, 0x2E4) == M2C_FIELD(arg0, s32 *, 0x2E0)) {
            if (func_002711C0() == 0) {
                func_002812C0(M2C_FIELD((void *)D_0051E640, s128 *, 0), point.v, M2C_FIELD(arg0, s128 *, 0x20), 1.0f);
                func_00272058(0.5f, 10.5f, 0.3f, 0x16);
            }
        }
        if (0.1f < vec_x(vec_length(velocity.v))) {
            velocity.v = vec_scale(velocity.v, 0.975f);
        }
        velocity.f[1] += -0.05f;
        if (M2C_FIELD(arg0, s32 *, 0x2E4) < M2C_FIELD(arg0, s32 *, 0x2E0)) {
            temp_v0 = func_001D3CE0(vec_sub(point.v, vec_scale(velocity.v, 0.5f)), point.v, (s32) &hit, (s32) &normal, 7, 0);
            if (temp_v0 == 1) {
                s128 p;
                s128 q;
                p = point.v;
                q = M2C_FIELD(arg0, s128 *, 0x20);
                normal = q;
                hit = p;
            }
            if (temp_v0 != 0) {
                func_0028B2D8((s32) arg0, hit, normal, 1);
                goto block_15;
            }
            goto block_14;
        }
block_14:
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x2E4) - 1;
        M2C_FIELD(arg0, s32 *, 0x2E4) = temp_v0_2;
        M2C_FIELD(arg0, f32 *, 0x2F0) = 2.0f;
        if (temp_v0_2 <= 0) {
block_15:
            func_002871C0(arg0);
            return;
        }
        M2C_FIELD(arg0, s128 *, 0x330) = vec_add_xyz(point.v, velocity.v);
        M2C_FIELD(arg0, s128 *, 0x3F0) = velocity.v;
    }
}
