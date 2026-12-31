#include "texture_block.h"

void gs_memory_give(s32 id, s32 start, s32 size, s32 timer)
{
    if (size < D_00536750[start].size) {
        D_00536750[start + size].size = D_00536750[start].size - size;
        D_00536750[start + size].timer = 0;
        D_00536750[start + size].id = -1;
    }
    D_00536750[start].size = size;
    D_00536750[start].id = id;
    D_00536750[start].timer = timer;
}
