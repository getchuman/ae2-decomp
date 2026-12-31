#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

f32 float_cos(f32);
void mat_turn_x(s32, f32);
void mat_turn_z(s32, f32);
void mat_face(s32, s128);
s128 direction_turn_towards(s128, s128, f32);
void pipocchi_set_motion(s32, s32, f32);
void pipocchi_start_motion(s32, s32, f32, s32);
s32 player_state(void);
s32 player_get(s32);
s32 player_vehicle_kind(void);

extern s8 D_00536664;
typedef struct { f32 f0; f32 f4; f32 f8; u8 p0[0x4]; } T005DF9E0;
extern T005DF9E0 D_005DF9E0;
extern M2C_UNK D_005DF9F0[];

void pipocchi_follow(s32 arg0) {
    s32 wet = 0;
    s32 player = player_get(0);
    f32 angle;

    if (M2C_MEMBER(player, s8 *, 0xA04) != 0 && M2C_MEMBER(arg0, f32 *, 0x64) < M2C_MEMBER(player, f32 *, 0xA20)) {
        wet = 1;
    }
    if ((M2C_MEMBER(arg0, s32 *, 0x2B0) != 6 && M2C_MEMBER(arg0, s32 *, 0x2B0) != 11) || (M2C_MEMBER(arg0, s32 *, 0x2B0) == 6 && M2C_MEMBER(arg0, s8 *, 0x2C0) != 0) || (M2C_MEMBER(arg0, s32 *, 0x2B0) == 11 && M2C_MEMBER(arg0, s8 *, 0x2C0) != 0)) {
        if (player_state() == 3) {
            pipocchi_set_motion(arg0, 1, 1.0f);
        } else {
            pipocchi_set_motion(arg0, 0, 1.0f);
        }
        if (wet) {
            M2C_MEMBER(arg0, f32 *, 0x2D8) = 0.4f;
        } else {
            M2C_MEMBER(arg0, f32 *, 0x2D8) = 1.0f;
        }
    }
    M2C_MEMBER(arg0, f32 *, 0x60) = (D_005DF9E0.f0 * 0.8f) + (M2C_MEMBER(arg0, f32 *, 0x60) * 0.2f);
    M2C_MEMBER(arg0, f32 *, 0x68) = (D_005DF9E0.f8 * 0.8f) + (M2C_MEMBER(arg0, f32 *, 0x68) * 0.2f);
    M2C_MEMBER(arg0, f32 *, 0x6C) = 1.0f;
    M2C_MEMBER(arg0, f32 *, 0x84) += wet ? -0.019999996f : -0.059999992f;
    if (player_vehicle_kind() < 0) {
        if (M2C_MEMBER(arg0, s32 *, 0x3AC) >= 0xC || M2C_MEMBER(player, s32 *, 0x364) == 5 || M2C_MEMBER(player, s32 *, 0x364) == 0xA || M2C_MEMBER(player, s32 *, 0x364) == 0xF) {
            M2C_MEMBER(arg0, s32 *, 0x54) = 1;
            pipocchi_start_motion(arg0, 5, 1.0f, 0);
            M2C_MEMBER(arg0, f32 *, 0x80) *= 0.5f;
            M2C_MEMBER(arg0, f32 *, 0x84) = 0.49999998f;
            M2C_MEMBER(arg0, f32 *, 0x88) *= 0.5f;
            if (D_00536664 != 0 || 0.8f < vec_x(vec_length(M2C_MEMBER((void *)D_005DF9F0, s128 *, 0)))) {
                M2C_MEMBER(arg0, f32 *, 0x84) = 0.69999993f;
            }
        } else if ((D_00536664 != 0 && M2C_MEMBER((void *)D_005DF9F0, f32 *, 4) < -0.009999998f) || 2.9999998f < M2C_MEMBER(arg0, f32 *, 0x64) + M2C_MEMBER(arg0, f32 *, 0x84) - D_005DF9E0.f4) {
            M2C_MEMBER(arg0, s32 *, 0x54) = 1;
            pipocchi_start_motion(arg0, 5, 1.0f, 0);
            M2C_MEMBER(arg0, f32 *, 0x80) *= 0.5f;
            M2C_MEMBER(arg0, f32 *, 0x88) *= 0.5f;
            if (float_abs(M2C_MEMBER(arg0, f32 *, 0x84)) < 0.1f) {
                M2C_MEMBER(arg0, f32 *, 0x84) = 0.3f;
            }
        }
    }
    if (M2C_MEMBER(arg0, f32 *, 0x64) + M2C_MEMBER(arg0, f32 *, 0x84) < D_005DF9E0.f4) {
        f32 step = float_clamp(D_005DF9E0.f4 - (M2C_MEMBER(arg0, f32 *, 0x64) + M2C_MEMBER(arg0, f32 *, 0x84)), 0.0f, 0.49999998f);

        if (D_00536664 != 0) {
            M2C_MEMBER(arg0, f32 *, 0x84) += step;
        }
        M2C_MEMBER(arg0, f32 *, 0x64) = D_005DF9E0.f4;
        if (M2C_MEMBER(arg0, f32 *, 0x84) < 0.0f) {
            M2C_MEMBER(arg0, f32 *, 0x84) = 0.0f;
        }
    }
    if (M2C_MEMBER(arg0, s32 *, 0x3A8) == 0) {
        M2C_MEMBER(arg0, s128 *, 0x70) = direction_turn_towards(M2C_MEMBER(arg0, s128 *, 0x70), M2C_MEMBER(player, s128 *, 0x8E0), 0.05235987f);
    }
    angle = (float_cos((float_clamp((f32) M2C_MEMBER(player, s32 *, 0x964) * 0.015625f, 0.0f, 1.0f) * 3.1415926f) - 1.5707963f) * -0.6981316f) - M2C_MEMBER(player, f32 *, 0x570);
    mat_turn_z(0x70003290, -M2C_MEMBER(player, f32 *, 0x578));
    mat_turn_x(0x70003250, angle);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x280) = vec_set(0.0f, 0.4f, -0.49999998f, 1.0f);
    mat_mul((void *) (0x70003250), (void *) (0x70003250), (void *) (0x70003290));
    mat_set_scale((void *) (0x700032D0), (f32) 0.8f);
    mat_mul((void *) (0x70003250), (void *) (0x700032D0), (void *) (0x70003250));
    mat_mul((void *) (0x70003210), (void *) (player + 0x590), (void *) (0x70003250));
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_set(0.0f, M2C_MEMBER(player, f32 *, 0x564) * 8.0f, 0.0f, 1.0f);
    mat_face(arg0 + 0xD0, M2C_MEMBER(arg0, s128 *, 0x70));
    M2C_MEMBER(arg0, s128 *, 0x100) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
}
