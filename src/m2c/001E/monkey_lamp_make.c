#include "common.h"
#include "m2c_macros.h"

s32 plamp_new(s32);

void monkey_lamp_make(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = plamp_new(2);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
