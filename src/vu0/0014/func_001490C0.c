#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

s128 boss_place(s32);
void player_push(s128);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 player_state(void);
extern M2C_UNK D_004EEC10[];

void func_001490C0(BossYellow *self, s32 arg1) {
    s128 value1;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = self->unk0;
    temp_s2 = player_state();
    if (arg1 >= 0xB) {
        value1 = boss_place(temp_s0);
        effect_make(M2C_FIELD((void *)D_004EEC10, s128 *, 0), value1);
    }
    camera_shake(1.0f, 14.0f, 0.0f, arg1);
    if ((u32) temp_s2 < 4U) {
        player_push(pcpyld(pcpyud((s128) 0, (s128) 0), pextlw(5.0f, (s128) 0)));
    }
}
