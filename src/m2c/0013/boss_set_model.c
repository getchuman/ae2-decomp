#include "common.h"
#include "m2c_macros.h"

s32 model_find(s128);

void boss_set_model(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s32 *, 0x124) = model_find(arg1);
}
