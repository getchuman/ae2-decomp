#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004CBAF0[];
extern s32 D_004D08F0[];

s32 func_0026F598(s32 arg0) {
    void *base_D_004CBAF0 = D_004CBAF0;
    s32 value3;
    s32 value2;
    s32 value1;
    u32 var_v0;
    void *temp_v1;

    temp_v1 = base_D_004CBAF0 + (0x270 * arg0);
    var_v0 = -1;
    value3 = M2C_FIELD(temp_v1, s32 *, 0x50);
    value2 = value3;
    value1 = value2;
    if (value1 == 0) {
        return var_v0;
    }
    var_v0 = 0;
    M2C_FIELD(temp_v1, s32 *, 0x50) = 0;
    D_004D08F0[0] -= 1;
    return var_v0;
}
