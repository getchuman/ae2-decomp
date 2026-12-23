#include "common.h"
#include "m2c_macros.h"

s32 func_0038C8A8(s32 arg0) {
    s32 *temp_v0;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 4);
    temp_v0 = M2C_FIELD(temp_a1, s32 **, 4);
    if (temp_v0 != NULL) {
        return ((s32) (*temp_v0 - M2C_FIELD(*M2C_FIELD(temp_a1, void ***, 0), s32 *, 0x18)) >> 2) - 1;
    }
    return -1;
}
