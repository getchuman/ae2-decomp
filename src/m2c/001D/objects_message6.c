#include "common.h"
#include "m2c_macros.h"

extern void *D_00536544;

void objects_message6(s32 arg0, s32 arg1) {
    void *var_s0;

    var_s0 = D_00536544;
    if (var_s0 != NULL) {
        do {
            if (((arg0 == 0) || (M2C_FIELD(var_s0, s32 *, 0x70) & arg0)) && ((arg1 == 0) || !(M2C_FIELD(var_s0, s32 *, 0x70) & arg1)) && !(M2C_FIELD(var_s0, s32 *, 0x94) & 3)) {
                M2C_FIELD(var_s0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x90)(var_s0, 6, 0);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0x98);
        } while (var_s0 != NULL);
    }
}
