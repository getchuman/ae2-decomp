#include "common.h"
#include "m2c_macros.h"

void channels_stop(void);

void func_002325E8(s32 arg0) {
    M2C_FIELD(arg0, s64 *, 0x10) = 1;
    channels_stop();
}
