#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D08F0[];

s128 func_0026FB08(s128 arg0) {
    void *base_D_004D08F0 = D_004D08F0;
    M2C_FIELD(base_D_004D08F0, s128 *, 0x40) = arg0;
    return arg0;
}
