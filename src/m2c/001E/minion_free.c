#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void func_00209680(s32);
void plamp_delete(s32);

void minion_free(s32 arg0, Minion *self) {
    s32 temp_v0;

    temp_v0 = self->unk130;
    if (temp_v0 >= 0) {
        plamp_delete(temp_v0);
    }
    func_00209680(self->model);
}
