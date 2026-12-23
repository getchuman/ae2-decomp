#include "common.h"
#include "m2c_macros.h"

void func_00391A30(s32, s32);
s32 func_00391AF0(s32, s32);

s32 func_0038FF40(s32 arg0, s32 arg1) {
    u8 sp[0x50];

    M2C_FIELD(sp, s64 *, 0x40) = (s64) arg0;
    M2C_FIELD(sp, s64 *, 0x48) = (s64) arg1;
    func_00391A30((s32) (sp + 0x40), (s32) sp);
    func_00391A30((s32) (sp + 0x48), (s32) (sp + 0x20));
    return func_00391AF0((s32) sp, (s32) (sp + 0x20));
}
