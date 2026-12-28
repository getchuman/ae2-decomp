#include "texture_block.h"

void func_0034BA10(s32 id)
{
    s32 i, j;

    for (i = 0; i < D_005FE7E4[0]; i += D_00536750[i].size) {
        if (D_00536750[i].id == id) {
            D_00536750[i].id = -1;
            D_00536750[i].timer = 0;
            for (j = i; j < i + D_00536750[i].size; j++)
                D_00536750[j].count++;
        }
    }
}
