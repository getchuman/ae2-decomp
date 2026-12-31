#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

void move_path_free(s32);

void func_00152D20(BsBakudancer *self) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD((s32) self, s32 *, 0x894);
    if (temp_v0 != 0) {
        move_path_free(temp_v0);
        M2C_FIELD((s32) self, s32 *, 0x894) = 0;
    }
}
