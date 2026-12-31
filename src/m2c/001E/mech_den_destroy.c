#include "common.h"
#include "m2c_macros.h"
#include "objects/mech_den.h"

M2C_UNK sound_source_free(s32);
M2C_UNK object_delete(void *);
M2C_UNK func_00209680(s32);
M2C_UNK plamp_delete(s32);

void mech_den_destroy(s32 arg0, MechDen *self) {
    object_delete(self->unkE0);
    object_delete(self->unkE4);
    sound_source_free(self->unk54);
    plamp_delete(self->unk50);
    func_00209680(self->unk40);
}
