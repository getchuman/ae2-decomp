#include "common.h"
#include "m2c_macros.h"

s32 movie_decoder();
M2C_UNK viBufPutTs();

void videoDecPutTs(void *arg0, s64 arg1, s64 arg2, s32 arg3, s32 arg4) {
    u8 sp[0x20];
    s32 temp_a3;
    M2C_FIELD(sp, s64 *, 0x0) = arg1;
    M2C_FIELD(sp, s64 *, 0x8) = arg2;
    temp_a3 = arg3 - M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(sp, s32 *, 0x14) = arg4;
    M2C_FIELD(sp, s32 *, 0x10) = temp_a3;
    viBufPutTs(movie_decoder(arg0) + 0x48, sp);
}
