#include "common.h"
#include "m2c_macros.h"

void func_001BA778(s32 arg0, s32 arg1) {
    void *var_s0;

    var_s0 = arg0 + 0x10;
    if (var_s0 != NULL) {
        do {
            if (M2C_FIELD(var_s0, s32 *, 4) != 0) {
                ((M2C_UNK (*)(void *)) arg1)(var_s0 + 0x10);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0xC);
        } while (var_s0 != NULL);
    }
}
