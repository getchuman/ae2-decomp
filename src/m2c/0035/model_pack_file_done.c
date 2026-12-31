#include "common.h"
#include "m2c_macros.h"

void model_pack_file_done(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0x10) = 3;
}
