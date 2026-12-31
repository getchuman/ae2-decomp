#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "objects/saru_ufo.h"

void func_001DA620(s32, s128, s128);
s32 object_find(s128);

void func_0035ED60(SaruUfo *self) {
    s32 temp_v0;

    temp_v0 = object_find(self->unk7260.v);
    if (temp_v0 == 0) {
        return;
    }
    func_001DA620(temp_v0, self->unk140.v, vec_axis_z());
}
