#include "common.h"
#include "m2c_macros.h"
#include "objects/mech_den.h"

void mech_den_update_speed(s32, s32);
void mech_den_move(s32, s32);
void mech_den_sway(s32, s32);
void mech_den_update_arms(s32, s32);
void mech_den_update_light(s32, s32);
void mech_den_explode(s32, s32);
void func_002096A8(s32);
void func_002096B0(s32);

s32 mech_den_step(s32 arg0, MechDen *self) {
    if ((self->unk20 <= 0) && (self->unk24 == 0)) {
        mech_den_explode(arg0, (s32) self);
        return 1;
    }
    func_002096A8(self->unk40);
    mech_den_update_speed(arg0, (s32) self);
    mech_den_move(arg0, (s32) self);
    mech_den_sway(arg0, (s32) self);
    mech_den_update_arms(arg0, (s32) self);
    mech_den_update_light(arg0, (s32) self);
    func_002096B0(self->unk40);
    return 0;
}
