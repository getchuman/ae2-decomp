#include "common.h"
#include "m2c_macros.h"

s32 func_0035E3D8(s32, s128);
extern M2C_UNK D_005E12A0[];

s32 arr_bone_matrix(s32 arg0, s128 arg1) {
    s32 value1;
    void *temp_v0;
    void *var_v0;

    var_v0 = (void *)0x70003000;
    if (!(arg0 >= 0)) {
        return (s32) var_v0;
    }
    temp_v0 = (void *)D_005E12A0 + (0x90 * arg0);
    var_v0 = temp_v0 + 0x50;
    if (M2C_FIELD(temp_v0, s32 *, 0x10) & 0x10) {
        value1 = func_0035E3D8((s32) temp_v0, arg1);
        return value1;
    }
    return (s32) var_v0;
}
