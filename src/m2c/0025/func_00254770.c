#include "common.h"
#include "m2c_macros.h"

void channel_set_tempo(s32, s32);

void func_00254770(s32 arg0) {
    s32 temp_a1;

    temp_a1 = ((s32) M2C_FIELD(arg0, s32 *, 0x3A754) / 70) + 0x78;
    channel_set_tempo(1, (temp_a1 >= 0xC9) ? 0xC8 : temp_a1);
}
