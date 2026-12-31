#include "common.h"
#include "m2c_macros.h"

void sound_stop(s32);
s128 window_close(s32);
s32 window_exists(s64);
void window_clear(s32);
void effect_end(s32);

void func_0032E9F8(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;

    temp_s1 = arg0 + 0x560;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    if (1 == window_exists(temp_s1)) {
        window_close(temp_s1);
        window_clear(temp_s1);
    }
    temp_a0 = M2C_FIELD(arg0, u32 *, 0x570);
    if (temp_a0 != 0) {
        effect_end(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x570) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x510);
    if (0 <= temp_a0_2) {
        sound_stop(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x510) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x514) = 0;
    M2C_FIELD(arg0, s32 *, 0x360) = 0;
}
