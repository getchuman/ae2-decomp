#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void boss_common_step(s32);
f32 boss_player_angle(s32);
s32 func_0013D1E0(s32);
void bossrobo_step_common(s32, void *);
void bossrobo_intro(s32, s32);
void bossrobo_choose(s32, s32);
void bossrobo_walk(s32, s32);
void bossrobo_turn(s32, s32);
void bossrobo_attack(s32, s32);
void bossrobo_take_weapon(s32, s32);
void bossrobo_damage(s32, s32);
void bossrobo_break(s32, s32);
void bossrobo_banana(s32, s32);
void func_0017CA68(s32, s32);
s32 object_work(s32 *, s32);

s128 bossrobo_step(s32 arg0) {
    s32 temp_s0;
    s32 var_s0;
    void *temp_s0_2;
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    temp_s0 = M2C_FIELD(temp_v0, s32 *, 0);
    bossrobo_step_common(arg0, (s32) temp_v0);
    if (float_abs(boss_player_angle(temp_s0)) > 60.0f && func_0013D1E0(M2C_FIELD(temp_v0, s32 *, 0)) != 0 && M2C_FIELD(temp_v0, s32 *, 4) < 6) {
        func_0017CA68((s32) (temp_v0 + 4), 9);
    }
    var_s0 = M2C_FIELD(temp_v0, s32 *, 4);
    switch (var_s0) {
    case 0:
        bossrobo_intro(arg0, (s32) temp_v0);
        break;
    case 1:
        bossrobo_choose(arg0, (s32) temp_v0);
        break;
    case 2:
        bossrobo_walk(arg0, (s32) temp_v0);
        break;
    case 3:
        bossrobo_turn(arg0, (s32) temp_v0);
        break;
    case 4:
        bossrobo_attack(arg0, (s32) temp_v0);
        break;
    case 6:
        bossrobo_take_weapon(arg0, (s32) temp_v0);
        break;
    case 5:
        bossrobo_banana(arg0, (s32) temp_v0);
        break;
    case 9:
        bossrobo_damage(arg0, (s32) temp_v0);
        break;
    case 10:
        bossrobo_break(arg0, (s32) temp_v0);
        break;
    }
    boss_common_step(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
