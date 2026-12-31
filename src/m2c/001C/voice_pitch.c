#include "common.h"
#include "m2c_macros.h"

extern void *D_0054DB34[];

s32 voice_pitch(void) {
    return M2C_FIELD(D_0054DB34[0], s32 *, 0x18);
}
