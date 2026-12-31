#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005486B8[];

void pcm_stream_init(void) {
    M2C_FIELD((void *)D_005486B8, s32 *, 0) = 0;
    M2C_FIELD((void *)D_005486B8, s32 *, 0x24) = 0;
}
