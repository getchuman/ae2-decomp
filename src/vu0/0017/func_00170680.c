#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
#include "boss/boss_goriack.h"
s128 boss_place(s32);
f32 boss_player_distance(s32);
s32 func_0013B488(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B540(s32, f32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5D0(s32, f32);
s128 direction_between_flat(s128, s128);
f32 direction_to_yaw(s128);
s128 player_place(void);
s128 boss_place(s32);

void func_00170680(BossGoriack *self) {
    s32 who = self->unk0;
    f32 far, angle, down, up, y;
    s128 at, way;

    if (self->unk5E8 == 0) {
        return;
    }
    {
        at = boss_place(who);
        way = direction_between_flat(at, player_place());
        far = boss_player_distance(who);
        if (self->unk14B8 != 0 && far < 150.0f) {
            far = 150.0f;
        }
        if (far > 350.0f) {
            func_0013B4C0(who, 0);
            func_0013B560(who, 20.0f);
            func_0013B578(who, 80.0f);
            func_0013B540(who, 0.0f);
            return;
        }
        if (func_0013B488(who) == 0) {
            func_0013B4C0(who, 3);
            func_0013B540(who, 0.0f);
        }
        angle = direction_to_yaw(way) * 180.0f * 0.3183099f;
        if (self->unk148C == 0) {
            if (angle > 45.0f) {
                angle = 45.0f;
            }
            if (angle < -45.0f) {
                angle = -45.0f;
            }
        } else {
            if (angle > 20.0f) {
                angle = 20.0f;
            }
            if (angle < -20.0f) {
                angle = -20.0f;
            }
        }
        func_0013B5D0(who, angle);
        if (far < 70.0f) {
            far = 70.0f;
        }
        if (far > 250.0f) {
            far = 250.0f;
        }
        func_0013B560(who, far * 1.6f + self->camMainRad);
        down = 40.0f - far * 0.1f;
        func_0013B4F0(who, vec_only_y(down));
        y = low_float(prot3w(boss_place(who)));
        up = (far - 100.0f) * 0.5f - y;
        if (up < 0.0f) {
            up = 0.0f;
        }
        func_0013B578(who, up - down);
    }
}
