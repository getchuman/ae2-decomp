#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00393F20();
extern M2C_UNK D_00534068[];

s128 func_001182B8(s128 arg0, s32 arg1) {
    u8 sp[0x20];

    M2C_FIELD(sp, s128 *, 0x10) = arg0;
    M2C_FIELD(sp, s128 *, 0x0) = 0;
    func_00393F20(sp, 0x10, (void *)D_00534068, (sp + 0x10), arg1);
    return M2C_FIELD(sp, s128 *, 0x0);
}
