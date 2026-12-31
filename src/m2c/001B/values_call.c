#include "common.h"
#include "m2c_macros.h"

void values_call_text(s32, s32);

void values_call(s32 arg0, s128 arg1) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    values_call_text(arg0, (s32) sp);
}
