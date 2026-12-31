#include "texture_block.h"

void gs_memory_free(s32, s32);

s32 gs_memory_find(s32 need)
{
    s64 cost = 0;
    s32 size = 0;
    s32 start = 0;
    s32 i = 0;
    s64 bestCost = D_005FE7E4[0] << 8;
    s32 best = 0;
    Block *block;

    while (i < D_005FE7E4[0]) {
        block = &D_00536750[i];
        if (block->locked) {
            i += block->size;
            cost = 0;
            size = 0;
            start = i;
            continue;
        }
        size += block->size;
        cost += block->size * block->timer;
        if (size >= need) {
            while (size - D_00536750[start].size >= need) {
                cost -= D_00536750[start].size * D_00536750[start].timer;
                size -= D_00536750[start].size;
                start += D_00536750[start].size;
            }
            if (cost < bestCost) {
                bestCost = cost;
                best = start;
            }
        }
        i += block->size;
    }
    gs_memory_free(best, need);
    if (D_00536750[best].size > need) {
        D_00536750[best + need].size = D_00536750[best].size - need;
        D_00536750[best + need].id = -1;
        D_00536750[best + need].timer = 0;
        D_00536750[best].size = need;
    }
    return best;
}
