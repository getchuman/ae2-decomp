#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
f32 distance_flat(s128, s128);
s128 player_place(void);

void boss_red_camera_update(BossRed *self) {
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_s1;

    temp_v1 = self->unk4;
    temp_s1 = M2C_FIELD((s32) self, void **, 0);
    if (temp_v1 == 0) {
        goto block_15;
    }
    if (temp_v1 != 0xA) {
        goto block_4;
    }
    if (self->unk8 < 5) {
        goto block_15;
    }
block_4:
    if (temp_v1 != 8) {
        goto block_7;
    }
    temp_v1_2 = self->unk708;
    if (temp_v1_2 == 6) {
        goto block_7;
    }
    if (temp_v1_2 != 5) {
        goto block_15;
    }
block_7:
    if (M2C_FIELD(temp_s1, f32 *, 0x868) != M2C_FIELD(temp_s1, f32 *, 0x888)) {
        goto block_9;
    }
    func_0013B4C0((s32) temp_s1, 4);
block_9:
    if (distance_flat(player_place(), 0) > 60.0f) {
        goto block_11;
    }
    goto block_14;
block_11:
    func_0013B5F0((s32) temp_s1, self->camSideHi);
    func_0013B5E8((s32) temp_s1, self->camSideRad);
    return;
block_14:
    func_0013B5F0((s32) temp_s1, self->camMainHi);
    func_0013B5E8((s32) temp_s1, self->camMainRad);
block_15:
    return;
}
