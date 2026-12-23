#include "common.h"
#include "m2c_macros.h"

void func_003940E0(s32, s32, s32, ...);
extern M2C_UNK D_00534248[];

s32 func_00134380(s128 arg0) {
    u8 sp[0x20];

    M2C_FIELD(sp, s128 *, 0x0) = arg0;
    func_003940E0((s32) sp, (s32) (void *)D_00534248, (s32) (sp + 0x10));
    return M2C_FIELD(sp, s32 *, 0x10);
}
