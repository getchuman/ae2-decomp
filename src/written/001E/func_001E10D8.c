#include "mmi.h"
#include "vu0.h"

extern s128 D_005114F0[];
s128 func_001C5F40(s128);
s32 func_00281290(s128, s128);
void *func_00281778(void *, f32);
s32 func_001B7A88(s32, s128, f32);

void func_001E10D8(s128 point)
{
    s128 pos = func_001C5F40(vec_add(point, vec_set(0.0f, -15.0f, 0.0f, 0.0f)));
    s32 effect = func_00281290(D_005114F0[0], pos);
    func_00281778((void *)effect, low_float(prot3w(pos)));
    func_001B7A88(0x35, pos, 1.0f);
}
