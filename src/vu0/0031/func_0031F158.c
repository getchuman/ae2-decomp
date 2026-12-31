#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void channel_set_tempo(s32, s32);
extern void *D_00535A80;

void func_0031F158(void) {
    channel_set_tempo(1, M2C_FIELD(D_00535A80, s32 *, 0xE4) + M2C_FIELD(D_00535A80, s32 *, 0xEC));
    M2C_FIELD(D_00535A80, s32 *, 0xEC) = int_min(M2C_FIELD(D_00535A80, s32 *, 0xEC) + 1, 0x28);
}
