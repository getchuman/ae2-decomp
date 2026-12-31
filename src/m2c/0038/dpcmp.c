#include "common.h"
#include "m2c_macros.h"

void __unpack_d(s32, s32);
s32 __fpcmp_parts_d(s32, s32);

s32 dpcmp(s32 arg0, s32 arg1) {
    u8 sp[0x50];

    M2C_FIELD(sp, s64 *, 0x40) = (s64) arg0;
    M2C_FIELD(sp, s64 *, 0x48) = (s64) arg1;
    __unpack_d((s32) (sp + 0x40), (s32) sp);
    __unpack_d((s32) (sp + 0x48), (s32) (sp + 0x20));
    return __fpcmp_parts_d((s32) sp, (s32) (sp + 0x20));
}
