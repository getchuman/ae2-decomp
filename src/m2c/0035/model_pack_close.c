#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FF240[];

void model_pack_close(s32 arg0) {
    s32 *temp_a0;

    temp_a0 = (void *)D_005FF240 + (arg0 << 5);
    if (*temp_a0 != 0) {
        *temp_a0 = 2;
    }
}
