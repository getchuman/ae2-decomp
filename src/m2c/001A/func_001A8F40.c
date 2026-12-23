#include "common.h"
#include "m2c_macros.h"

void func_001A8E50(s32, s32, s32, s32, s32);

s32 func_001A8F40(s32 arg0) {
    u8 sp[0x10];

    func_001A8E50(arg0, (s32) sp, (s32) (sp + 0x4), (s32) (sp + 0x8), (s32) (sp + 0xC));
    return M2C_FIELD(sp, s32 *, 0x4) + M2C_FIELD(sp, s32 *, 0xC);
}
