#include "common.h"

typedef struct { s128 data[21]; } Instance;
extern s32 D_00536734;
extern Instance *D_00536738;

Instance *func_00347A20(void)
{
    if (D_00536734 >= 128)
        return NULL;
    return &D_00536738[D_00536734++];
}
