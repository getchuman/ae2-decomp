#include "common.h"
#include "m2c_macros.h"

void model_override_texture(s32, s128, s128);

void boss_override_texture(s32 arg0, s128 arg1, s128 arg2) {
    model_override_texture(M2C_FIELD(arg0, s32 *, 0x124), arg1, arg2);
}
