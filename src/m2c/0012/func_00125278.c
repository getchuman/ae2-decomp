#include "common.h"
#include "m2c_macros.h"

s32 func_00394444(s32, u32);
extern M2C_UNK D_004E73B0[];
extern M2C_UNK D_004E73C0[];

s8 func_00125278(void *arg0, s32 arg1) {
    s32 value1;
    void *base_D_004E73B0 = D_004E73B0;
    if (0 == func_00394444(arg1, base_D_004E73B0)) {
        return (M2C_FIELD(arg0, u8 *, 4));
    } else {
        if (func_00394444(arg1, (s32) (void *)D_004E73C0) == 0) {
            return (M2C_FIELD(arg0, s8 *, 5));
        }
        return 0;
    }
}
