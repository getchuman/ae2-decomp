#include "common.h"
#include "m2c_macros.h"

void mem_card_load_pop_state(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14) - 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(((temp_v0 * 4) + arg0), s32 *, 0x18);
}
