#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF440[];

void light_delete(s32 arg0) {
    void *temp_v0;

    temp_v0 = (void *)D_005FF440 + (arg0 * 0x50);
    if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
}
