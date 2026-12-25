#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

void func_00224138(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s128 *, 0) = vec_words(0x11, arg1, 0, 0);
}
