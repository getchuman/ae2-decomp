#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void mode_request(s32);
void map_request(s32);
extern M2C_UNK D_0054A8D0[];

void func_001BF510(void) {
    void *base_D_0054A8D0;
    s32 temp_v1;

    base_D_0054A8D0 = D_0054A8D0;
    temp_v1 = M2C_FIELD(base_D_0054A8D0, s32 *, 0x40) + 1;
    M2C_FIELD(base_D_0054A8D0, s32 *, 0x40) = temp_v1;
    if (temp_v1 != FRAMES(0x28)) {
        goto block_3;
    }
    map_request(0x71);
    mode_request(3);
    return;
block_3:
    return;
}
