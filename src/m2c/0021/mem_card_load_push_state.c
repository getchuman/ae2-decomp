#include "common.h"
#include "m2c_macros.h"

void mem_card_load_set_state(s32, s32);

void mem_card_load_push_state(s32 arg0, s32 arg1) {
    u32 i;
    s32 *count;
    s32 n;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x14); i++) { }
    count = (s32 *) (arg0 + 0x14);
    n = *count;
    M2C_FIELD(arg0 + n * 4, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x10);
    *count = n + 1;
    mem_card_load_set_state(arg0, arg1);
}
