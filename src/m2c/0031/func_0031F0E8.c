#include "common.h"
#include "m2c_macros.h"

void channel_set_volume(s32, s32, s32);
extern void *D_00535A80;

void func_0031F0E8(s32 arg0) {
    channel_set_volume(1, (s32) (M2C_FIELD(D_00535A80, s32 *, 0xE8) * arg0) / 100, 0);
}
