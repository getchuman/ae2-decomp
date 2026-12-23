#include "common.h"
#include "m2c_macros.h"

s128 func_00342F20(s32);
s32 func_0035D8F8(s32, s128, s32);
s32 func_0035D970(void);
extern M2C_UNK D_00601470[];

void func_0035E0E8(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = (void *)D_00601470 + (arg0 * 0xF0);
    if (M2C_FIELD(temp_s0, s32 *, 0x2C) == 0) {
        M2C_FIELD(temp_s0, s32 *, 0x2C) = func_0035D970();
    }
    func_0035D8F8(M2C_FIELD(temp_s0, s32 *, 0x2C), func_00342F20(arg1), arg1);
}
