#include "common.h"
#include "m2c_macros.h"

M2C_UNK viBufDelete();
M2C_UNK sceMpegDelete();

s32 videoDecDelete(s32 arg0) {
    viBufDelete(arg0 + 0x48);
    sceMpegDelete(arg0);
    return 1;
}
