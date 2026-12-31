#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "objects/btrap.h"

void func_001D3118(s32, s128, s32, s32, s64);
void object_set_position(s32, s128);
extern M2C_UNK D_00503330[];

void btrap_update(s32 arg0, Btrap *self) {
    object_set_position(arg0, self->unk20.v);
    matrix_push();
    matrix_identity();
    matrix_translate(self->unk20.v);
    if (self->unk10 == 1) {
        matrix_push();
        matrix_scale(self->config->col_rad);
        func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x10, self->unk8);
        matrix_pop();
    }
    matrix_scale(self->config->dop_dmg);
    func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, self->unk8);
    matrix_pop();
}
