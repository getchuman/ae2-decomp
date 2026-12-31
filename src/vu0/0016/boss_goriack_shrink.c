#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"
#include "version.h"

void boss_override_texture(s32, s128, s128);
void func_001378D8(s32);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
void boss_turn(s32, f32);
extern s128 D_004F4DB0[];
extern s128 D_004F4DC0[];

void boss_goriack_shrink(s32 arg0, BossGoriack *self) {
    s32 p = self->unk0;

    switch (M2C_FIELD((s32) self, s32 *, 8)) {
    case 0:
        func_001378D8(p);
        boss_set_size(p, 0.0f);
        boss_override_texture(p, D_004F4DB0[0], D_004F4DC0[0]);
        self->unk5BC = 1.2f;
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    case 1:
        self->unk5BC -= PER_FRAME(0.02f);
        func_001384F8(p, vec_set(self->unk5BC, self->unk5BC, self->unk5BC, 0.0f));
        boss_turn(p, 15.0f);
        if (self->unk5BC <= 0.8f) {
            M2C_FIELD((s32) self, s32 *, 8)++;
        }
        break;
    case 2:
        M2C_FIELD((s32) self, s32 *, 8)++;
        break;
    }
}
