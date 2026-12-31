#include "common.h"
#include "m2c_macros.h"

void readBufCreate(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50004) = 0;
    M2C_FIELD(arg0, s32 *, 0x50000) = 0;
    M2C_FIELD(arg0, s32 *, 0x50008) = 0x50000;
}
