#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "objects/grenade.h"

void func_001D3118(s32, s128, s32, s32, s64);
void object_set_position(s32, s128);
extern M2C_UNK D_00503330[];
extern M2C_UNK D_00503670[];

void grenade_update(s32 arg0, Grenade *self) {
    GrenadeConfig *config;

    config = self->config;
    object_set_position(arg0, self->unk30.v);
    matrix_push();
    matrix_identity();
    matrix_translate(self->unk30.v);
    if (self->unk20 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    matrix_scale(config->col_dmg_rad);
    func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, self->unk8);
    goto block_5;
block_4:
    matrix_scale(config->col_exp_rad);
    func_001D3118((s32) (void *)D_00503670, 0, (s32) matrix_top(), 0x10, self->unk8);
block_5:
    matrix_pop();
    return;
}
