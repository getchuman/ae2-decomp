#include "common.h"
#include "m2c_macros.h"

void func_00326A78(s32, s32, s32, s32);
extern void *D_00535A80;

void func_002EF010(s32 arg0) {
    func_00326A78(0, M2C_FIELD(D_00535A80, s32 *, 0xCC), 0, 1);
    func_00326A78(1, M2C_FIELD(D_00535A80, s32 *, 0xD0), 0, 1);
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
}
