#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "objects/rocket.h"

void func_001D3118(s32, s128, s32, s32, s64);
void object_set_position(s32, s128);
void object_set_direction(s32, s128);
extern M2C_UNK D_00503330[];

void rocket_update(s32 arg0, Rocket *self) {
    RocketConfig *config;

    config = self->config;
    object_set_position(arg0, self->unk40.v);
    object_set_direction(arg0, self->unk50.v);
    if (config->col_dmg_rad > 0.0f) {
        matrix_push();
        matrix_identity();
        matrix_translate(self->unk40.v);
        matrix_scale(config->col_dmg_rad);
        func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, self->unk8);
        matrix_pop();
    }
}
