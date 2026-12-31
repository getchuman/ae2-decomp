#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void func_00207B88(s32, s32, f32);
s128 func_00359BD0(s32);

void minion_draw_tint(Minion *self) {
    s128 temp_v0;
    void *temp_v1;

    temp_v1 = (s32) self + 0xB0;
    if (M2C_FIELD(temp_v1, u16 *, 0) == 3) {
        temp_v0 = func_00359BD0((s32) temp_v1);
        func_00207B88(self->model, low_word(temp_v0), 1.0f - ((f32) low_word(prot3w(temp_v0)) * 0.00390625f));
        return;
    }
    func_00207B88(self->model, 0, 0.0f);
}
