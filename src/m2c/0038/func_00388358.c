#include "common.h"
#include "m2c_macros.h"

s32 func_00388358(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    switch (temp_v1) {
    case 0:
        return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0);
    case 4:
        return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
    default:
        return temp_v1;
    }
}
