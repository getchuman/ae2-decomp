#include "common.h"
#include "m2c_macros.h"
#include "objects/nusumi.h"

void sound_source_free(s32);
void func_00209680(s32);

void nusumi_destroy(s32 arg0, Nusumi *self) {
    s32 temp_v0;

    temp_v0 = self->unk20;
    if (temp_v0 != 0) {
        sound_source_free(temp_v0);
    }
    func_00209680(self->unk14);
}
