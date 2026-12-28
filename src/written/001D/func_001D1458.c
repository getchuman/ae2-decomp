#include "mmi.h"

extern s128 D_00503130[], D_00503140[], D_00503150[];
s32 func_001B7E98(s128);

s32 func_001D1458(s128 name)
{
    if (vec_equal(name, D_00503130[0])) return -1;
    if (vec_equal(name, D_00503140[0])) return -2;
    if (vec_equal(name, D_00503150[0])) return -3;
    return func_001B7E98(name);
}
