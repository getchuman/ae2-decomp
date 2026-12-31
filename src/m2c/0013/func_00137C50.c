#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);

void func_00137C50(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_v0 >= 0) {
        sound_stop(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
}
