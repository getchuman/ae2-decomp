#include "common.h"
#include "m2c_macros.h"

extern s32 D_005365D8;
s32 settings_open(s32);
void settings_close(s32);

void func_00200C98(void)
{
    s32 saved = settings_open(0);
    s32 group, item;

    /* The executable walks each chain twice with no loop body. */
    for (group = D_005365D8; group; group = M2C_FIELD(group, s32 *, 0x28)) {
        for (item = M2C_FIELD(group, s32 *, 0x24); item; item = M2C_FIELD(item, s32 *, 0x50)) {}
        for (item = M2C_FIELD(group, s32 *, 0x24); item; item = M2C_FIELD(item, s32 *, 0x50)) {}
    }
    settings_close(saved);
}
