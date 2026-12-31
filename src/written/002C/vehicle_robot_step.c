#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 map_hit_line(s128, s128, s32, s32, s32, s64);
void player_start_motion(s32, s32, f32, s32);
s32 player_vehicle_set(s32, s32);
s32 player_get(s32);
void vehicle_return_home(s32);
void vehicle_set_motion(s32, s32, s32, s32, s32, f32);
void vehicle_robot_walk(s32);
void vehicle_robot_punch(s32);
void vehicle_robot_slam(s32);
void func_002CF108(s32, s32);

extern M2C_UNK D_004D5E80[];

void vehicle_robot_step(s32 self) {
    s128 groundHit;
    s128 groundNormal;
    s128 hit;
    s128 normal;
    f32 height;
    s128 offset;
    s32 state;

    if (map_hit_line(vec_add(M2C_FIELD(self, s128 *, 0x230), vec_set(0.0f, 40.0f, 0.0f, 0.0f)),
                      vec_add(M2C_FIELD(self, s128 *, 0x230), vec_set(0.0f, -0.49999998f, 0.0f, 0.0f)),
                      (s32) &groundHit, (s32) &groundNormal, 7, (u32)self) == 0) {
        M2C_FIELD(self, f32 *, 0x254) -= 0.1f;
    } else {
        M2C_FIELD(self, f32 *, 0x254) = 0.0f;
    }
    height = M2C_FIELD(self, f32 *, 0x234);
    if (height < -500.0f) {
        player_vehicle_set(0, 0);
        vehicle_return_home(self);
        return;
    }

    state = M2C_FIELD(self, s32 *, 0x1F0);
    if (M2C_FIELD(self, s32 *, 0x5C) == 0) {
        if (state == 2 && M2C_FIELD(self, s8 *, 0x200) != 0) {
            vehicle_set_motion(self, (s32)D_004D5E80, 0, 0, 0, 1.0f);
        }
        M2C_FIELD(self, f32 *, 0x250) *= 0.5f;
        M2C_FIELD(self, f32 *, 0x258) *= 0.5f;
        return;
    }

    if (state == 1) {
        if (M2C_FIELD(self, s8 *, 0x200) != 0) {
            vehicle_set_motion(self, (s32)D_004D5E80, 3, 0, 0, 1.0f);
        }
        if ((s32)M2C_FIELD(self, f32 *, 0x208) == 0x31) {
            func_002CF108(self, 0);
            func_002CF108(self, 1);
        }
    } else if (state == 5) {
        vehicle_robot_punch(self);
    } else if (state == 6) {
        vehicle_robot_slam(self);
    } else if (state == 7) {
        M2C_FIELD(self, s128 *, 0x250) = vec_scale(M2C_FIELD(self, s128 *, 0x250), 0.8f);
        if (M2C_FIELD(self, s8 *, 0x200) != 0) {
            offset = vec_set(0.0f, 10.0f, 0.0f, 0.0f);
            if (map_hit_line(vec_add(M2C_FIELD(self, s128 *, 0x230), offset),
                              vec_add(M2C_FIELD(M2C_FIELD(self, void **, 0x54), s128 *, 0x10), offset),
                              (s32)&hit, (s32)&normal, 7, (u32)self) == 0) {
                M2C_FIELD(self, s128 *, 0x230) = M2C_FIELD(M2C_FIELD(self, void **, 0x54), s128 *, 0x10);
            }
            M2C_FIELD(self, f32 *, 0x250) = M2C_FIELD(self, f32 *, 0x258) = 0.0f;
            M2C_FIELD(self, f32 *, 0x234) = height;
            vehicle_set_motion(self, (s32)D_004D5E80, 3, 0, 0, 1.0f);
            player_start_motion(player_get(0), 0xEB, 0.25f, 5);
        }
    } else {
        vehicle_robot_walk(self);
    }
    mat_identity((void *)(self + 0x2A0));
}
