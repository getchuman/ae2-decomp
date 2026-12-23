#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

s32 func_00317E58(void) {
    void *base_D_004D9EC8 = D_004D9EC8;
    void *var_v0;

    var_v0 = 1;
    if (!(!(M2C_FIELD(M2C_FIELD(base_D_004D9EC8, void **, 0x14), s32 *, 0xB4) & 0x201020))) {
        return var_v0;
    }
    var_v0 = !(M2C_FIELD(M2C_FIELD(base_D_004D9EC8, void **, 0x28), s32 *, 0xB4) & 0x201020) ? 0 : 2;
    return var_v0;
}
