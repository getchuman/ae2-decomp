#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 map_hit_line(s128, s128, void *, void *, s32, s64);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
void shot_end(s32);
s32 player_get(s32);
s32 player_vehicle(void);

extern M2C_UNK D_0051E670[];
extern M2C_UNK D_0051E680[];

void shot_torpedo_step(void *arg0) {
    VecUnion position;
    VecUnion velocity;
    VecUnion length;
    VecUnion hit;
    VecUnion normal;
    f32 temp_f1;
    s128 start;
    s32 remaining;
    s32 other;

    other = player_get(0);
    if (M2C_FIELD(other, s32 *, 0x364) != 0x30) {
        position.v = M2C_FIELD(arg0, s128 *, 0x330);
        velocity.v = M2C_FIELD(arg0, s128 *, 0x3F0);
        if (M2C_FIELD(arg0, s32 *, 0x2E4) == M2C_FIELD(arg0, s32 *, 0x2E0)) {
            camera_shake(0.4f, 10.5f, 0.3f, 0x16);
        }
        if (0.8f < random_unit()) {
            effect_make_turned(M2C_FIELD((void *)D_0051E670, s128 *, 0), position.v, (s128) 0, (random_unit() * 1.5f) + 1.0f);
        }
        if ((M2C_FIELD(arg0, s32 *, 0x2E4) & 0xF) == 7) {
            effect_follow(effect_make_turned(M2C_FIELD((void *)D_0051E680, s128 *, 0), (s128) 0, (s128) 0, (random_unit() * 0.3f) + 0.8f), (s32) (arg0 + 0x330), 0, 0, (s128) 0);
        }
        length.v = vec_length(velocity.v);
        if (0.1f < length.f[0]) {
            velocity.v = vec_scale(velocity.v, 0.975f);
        }
        if (M2C_FIELD(arg0, s32 *, 0x2E4) < M2C_FIELD(arg0, s32 *, 0x2E0)) {
            start = vec_sub(position.v, vec_scale(velocity.v, 0.5f));
            if (map_hit_line(start, position.v, &hit, &normal, 7, (u32)player_vehicle()) == 0) {
                goto block_12;
            }
            shot_end((s32) arg0);
            return;
        }
    block_12:
        temp_f1 = M2C_FIELD(other, f32 *, 0xA20);
        if (temp_f1 < position.f[1]) {
            position.f[1] = temp_f1;
        }
        remaining = M2C_FIELD(arg0, s32 *, 0x2E4) - 1;
        M2C_FIELD(arg0, s32 *, 0x2E4) = remaining;
        M2C_FIELD(arg0, f32 *, 0x2F0) = 2.0f;
        if (remaining <= 0) {
            shot_end((s32) arg0);
            return;
        }
        M2C_FIELD(arg0, s128 *, 0x330) = vec_add_xyz(position.v, velocity.v);
        M2C_FIELD(arg0, s128 *, 0x3F0) = velocity.v;
    }
}
