#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 camera_is_free(void);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void shot_end(void *);
void shot_tank_cannon_hit(s32, s128, s128, s32);
s32 player_get(s32);

extern M2C_UNK D_0051E640[];

void shot_tank_cannon_step(void *arg0) {
    VecUnion point;
    VecUnion velocity;
    s128 hit;
    s128 normal;
    s32 temp_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(player_get(0), s32 *, 0x364) != 0x30) {
        point.v = M2C_FIELD(arg0, s128 *, 0x330);
        velocity.v = M2C_FIELD(arg0, s128 *, 0x3F0);
        if (M2C_FIELD(arg0, s32 *, 0x2E4) == M2C_FIELD(arg0, s32 *, 0x2E0)) {
            if (camera_is_free() == 0) {
                effect_make_turned(M2C_FIELD((void *)D_0051E640, s128 *, 0), point.v, M2C_FIELD(arg0, s128 *, 0x20), 1.0f);
                camera_shake(0.5f, 10.5f, 0.3f, 0x16);
            }
        }
        if (0.1f < vec_x(vec_length(velocity.v))) {
            velocity.v = vec_scale(velocity.v, 0.975f);
        }
        velocity.f[1] += -0.05f;
        if (M2C_FIELD(arg0, s32 *, 0x2E4) < M2C_FIELD(arg0, s32 *, 0x2E0)) {
            temp_v0 = map_hit_line(vec_sub(point.v, vec_scale(velocity.v, 0.5f)), point.v, (s32) &hit, (s32) &normal, 7, 0);
            if (temp_v0 == 1) {
                s128 p;
                s128 q;
                p = point.v;
                q = M2C_FIELD(arg0, s128 *, 0x20);
                normal = q;
                hit = p;
            }
            if (temp_v0 != 0) {
                shot_tank_cannon_hit((s32) arg0, hit, normal, 1);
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
            shot_end(arg0);
            return;
        }
        M2C_FIELD(arg0, s128 *, 0x330) = vec_add_xyz(point.v, velocity.v);
        M2C_FIELD(arg0, s128 *, 0x3F0) = velocity.v;
    }
}
