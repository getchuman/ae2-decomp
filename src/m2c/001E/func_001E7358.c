#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void func_00207D48(s32, s32);
void func_00281BC8(s32, s32, f32);

void func_001E7358(Minion *self, s32 arg1) {
    if (self->unk130 < 0) {
        goto block_8;
    }
    if (arg1 == 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    func_00207D48(self->model, arg1);
    func_00281BC8(self->unk130, 4, 0.2f);
    return;
block_6:
    func_00207D48(self->model, 0);
    func_00281BC8(self->unk130, 2, 0.2f);
    return;
block_8:
    return;
}
