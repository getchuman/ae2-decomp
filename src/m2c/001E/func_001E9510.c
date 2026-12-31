#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

f32 func_00207D80(s32);
void func_00207E68(s32, f32);

f32 func_001E9510(Minion *self) {
    f32 temp_f20;
    s32 temp_s1;

    temp_s1 = self->model;
    temp_f20 = func_00207D80(temp_s1) + self->unk214;
    func_00207E68(temp_s1, temp_f20);
    return temp_f20;
}
