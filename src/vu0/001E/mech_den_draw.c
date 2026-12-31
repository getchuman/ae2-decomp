#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "objects/mech_den.h"

void func_00207B88(s32, s32, f32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);
void plamp_draw(s32, s32);
s128 func_00359BD0(s32);

void mech_den_draw(s32 arg0, MechDen *self) {
    s128 temp_v0_2;
    void *temp_v0;

    func_00208E90(self->unk40, 0);
    plamp_draw(self->unk50, func_002087A8(self->unk44));
    temp_v0 = (s32) self + 0x60;
    if (M2C_FIELD(temp_v0, u16 *, 0) == 3) {
        temp_v0_2 = func_00359BD0((s32) temp_v0);
        func_00207B88(self->unk40, low_word(temp_v0_2), 1.0f - ((f32) low_word(prot3w(temp_v0_2)) * 0.00390625f));
        return;
    }
    func_00207B88(self->unk40, 0, 0.0f);
}
