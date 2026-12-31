#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_zako.h"

void move_path_free(s32);

void func_00182570(BsZako *self) {
    s32 temp_v0;

    temp_v0 = self->unk8D0;
    if (temp_v0 != 0) {
        move_path_free(temp_v0);
        self->unk8D0 = 0;
    }
}
