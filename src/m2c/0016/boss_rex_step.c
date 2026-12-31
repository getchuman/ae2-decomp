#include "common.h"
#include "m2c_macros.h"

void boss_common_step(s32);
void boss_rex_step_common(s32, s32);
void boss_rex_begin(s32, s32);
void boss_rex_walk(s32, s32);
void boss_rex_roar(s32, s32);
void boss_rex_approach(s32, s32);
void boss_rex_bite(s32, s32);
void boss_rex_stand(s32, s32);
void boss_rex_jump(s32, s32);
s32 object_work(s32, s32);

s128 boss_rex_step(s32 arg0) {
    s32 temp_v0;
    u32 temp_v1;

    temp_v0 = object_work(arg0, 0);
    boss_rex_step_common(arg0, temp_v0);
    temp_v1 = M2C_FIELD(temp_v0, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_rex_begin(arg0, temp_v0);
        break;
    case 1:
        boss_rex_walk(arg0, temp_v0);
        break;
    case 2:
        boss_rex_roar(arg0, temp_v0);
        break;
    case 4:
        boss_rex_approach(arg0, temp_v0);
        break;
    case 5:
        boss_rex_bite(arg0, temp_v0);
        break;
    case 6:
        boss_rex_stand(arg0, temp_v0);
        break;
    case 7:
        boss_rex_jump(arg0, temp_v0);
        break;
    }
    boss_common_step(M2C_FIELD(temp_v0, s32 *, 0));
    M2C_FIELD(temp_v0, s32 *, 0x1A0) = 0;
    return 0;
}
