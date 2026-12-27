#include "texture_block.h"

void func_0034C4B0(void)
{
    s32 i;

    for (i = 0; i < D_005FE7E4[0]; i++) {
        Block *entry = &D_00536750[i];
        if (entry->id != -1) {
            s64 time = entry->timer;
            if (time >= 2)
                entry->timer = time - 1;
        }
    }
}
