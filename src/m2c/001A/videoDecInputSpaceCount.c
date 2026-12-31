#include "common.h"
#include "m2c_macros.h"

void videoDecBeginPut(s32, s32, s32, s32, s32);

s32 videoDecInputSpaceCount(s32 arg0) {
    u8 sp[0x10];

    videoDecBeginPut(arg0, (s32) sp, (s32) (sp + 0x4), (s32) (sp + 0x8), (s32) (sp + 0xC));
    return M2C_FIELD(sp, s32 *, 0x4) + M2C_FIELD(sp, s32 *, 0xC);
}
