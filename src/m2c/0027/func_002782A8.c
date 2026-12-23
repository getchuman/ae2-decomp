#include "common.h"
#include "m2c_macros.h"

u16 func_00277D28(s128);
extern M2C_UNK D_005D6AA0[];

s32 func_002782A8(s128 arg0) {
    void *base_D_005D6AA0;
    s32 temp_v0;
    s32 var_v0;
    void *temp_v1;

    temp_v0 = func_00277D28(arg0);
    var_v0 = 0;
    if (!(!(!(temp_v0 >= 0)))) {
        return var_v0;
    }
    base_D_005D6AA0 = D_005D6AA0;
    temp_v1 = *(s32 *)((temp_v0 * 4) + base_D_005D6AA0);
    var_v0 = 0x20 + temp_v1;
    if (!((NULL == temp_v1) || (M2C_FIELD(temp_v1, s32 *, 0x14) == 0))) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
