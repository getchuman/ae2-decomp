#include "common.h"
#include "m2c_macros.h"

void channel_set_tempo(s32, s32);
extern void *D_00535A80;

void func_0031F128(void) {
    channel_set_tempo(1, M2C_FIELD(D_00535A80, s32 *, 0xE4));
    M2C_FIELD(D_00535A80, s32 *, 0xEC) = 0;
}
