#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void boss_common_step(s32);
void boss_pink_step_common(s32, s32);
void boss_pink_begin(s32, s32);
void boss_pink_intro(s32, s32);
void boss_pink_next(s32, s32);
void boss_pink_approach(s32, s32);
void boss_pink_attack(s32, s32);
void boss_pink_damage(s32, s32);
void boss_pink_shout(s32, s32);
void boss_pink_ko(s32, s32);
void boss_pink_shrink(s32, s32);
void boss_pink_banana(s32, s32);
void boss_pink_dance(s32, s32);
void boss_pink_fly(s32, s32);
void boss_pink_breath(s32, s32);
void func_0014C8D8(s32, s32);
void boss_pink_ltng_update(s32);
s32 object_work(s32, s32);

s128 boss_pink_step(s32 arg0, s128 unused) {
    s32 temp_s2;
    u32 temp_v1;
    BossPink *self;

    self = (BossPink *) object_work(arg0, 0);
    temp_s2 = self->unk0;
    boss_pink_step_common(arg0, (void *) self);
    temp_v1 = M2C_FIELD(self, u32 *, 4);
    switch (temp_v1) {
    case 0:
        boss_pink_begin(arg0, (void *) self);
        break;
    case 1:
        boss_pink_intro(arg0, (void *) self);
        break;
    case 2:
        boss_pink_next(arg0, (void *) self);
        break;
    case 3:
        boss_pink_approach(arg0, (void *) self);
        break;
    case 4:
        boss_pink_attack(arg0, (void *) self);
        break;
    case 5:
        boss_pink_damage(arg0, (void *) self);
        break;
    case 6:
        boss_pink_shout(arg0, (void *) self);
        break;
    case 7:
        boss_pink_ko(arg0, (void *) self);
        break;
    case 8:
        boss_pink_shrink(arg0, (void *) self);
        break;
    case 9:
        boss_pink_banana(arg0, (void *) self);
        break;
    case 11:
        boss_pink_dance(arg0, (void *) self);
        break;
    case 12:
        boss_pink_fly(arg0, (void *) self);
        break;
    case 13:
        boss_pink_breath(arg0, (void *) self);
        break;
    case 14:
        func_0014C8D8(arg0, (void *) self);
        break;
    }
    boss_common_step(temp_s2);
    boss_pink_ltng_update((void *) self);
    return 0;
}
