#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E8010[];

s32 func_0034C148(s32 arg0) {
    void *temp_v1;

    temp_v1 = (void *)D_005E8010 + (arg0 * 0x90);
    return M2C_FIELD(temp_v1, u16 *, 4) + M2C_FIELD(temp_v1, u16 *, 6);
}
