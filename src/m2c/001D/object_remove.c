#include "common.h"
#include "m2c_macros.h"

void object_free(s32);

void object_remove(s32 arg0) {
    s32 temp_v0;

    M2C_FIELD(arg0, M2C_UNK (**)(s32, M2C_UNK, s128), 0x90)(arg0, 2, 0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (temp_v0 & 8) {
        object_free(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_v0 | 2);
}
