#include "common.h"
#include "m2c_macros.h"

void func_002C3AC8(s32);

s32 func_002A2510(s32 arg0) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = 1;
    if (M2C_FIELD(arg0, s32 *, 0x364) == 0x13) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x7D0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0, 0x11, 0);
            M2C_FIELD(arg0, void **, 0x7D0) = NULL;
        }
        func_002C3AC8(0);
        return 0;
    }
    return var_v0;
}
