#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 boss_place(s32);
f32 boss_player_distance(s32);
f32 boss_angle_to(s32, s128) __attribute__((pure));
void func_001398A8(s32, s128, f32, s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
s32 func_0017E9F8(s128);
s32 func_0017FF10(s128, s32);
s128 func_0017FF48(s128, s128, s32);
void mat_turn_y(s128 *, f32);
s128 object_position(s32);
extern s128 D_004F6880[];

void func_001786B0(s32 arg0) {
    s32 arg0_ = arg0;
    f32 speed = 60.0f;
    s32 self = M2C_FIELD(arg0_, s32 *, 0);
    s128 to = object_position(func_0017E9F8(D_004F6880[0]));
    f32 angle = boss_angle_to(self, to);
    s128 tmp1724;
    s128 m[4];
    if ((0 == func_0017FF10(boss_place(self), 3)) && (float_abs(angle) < 80.0f))
    {
        mat_turn_y(m, (angle >= 0.0f) ? (0.1745329f) : (-0.1745329f));
    }
    else
    {
        mat_identity(m);
    }
    if ((--M2C_FIELD(arg0_, s32 *, 0x548)) <= 0)
    {
        speed = 10.0f;
    }
    if (boss_player_distance(self) <= speed)
    {
        tmp1724 = vec_scale(mat_apply(m, direction_between_flat(player_place(), boss_place(self))), speed);
        tmp1724 = vec_add(player_place(), tmp1724);
        func_001398A8(self, tmp1724, 1.0f, 0);
    }
    if (func_0017FF10(boss_place(self), 3) == 0)
    {
        tmp1724 = func_0017FF48(boss_place(self), to, 3);
        func_001398A8(self, tmp1724, 1.0f, 0);
    }
}
