#include "mmi.h"
#include "float_minmax.h"

extern f32 D_0052D244;
extern s128 func_001383B8(void *);
extern s128 func_00163A28(void **, s32);

s32 func_001636B8(void **a) {
    s32 i;
    f32 tolerance = D_0052D244;
    s128 pos = func_001383B8(*a);
    f32 x = low_float(pos);
    f32 z = low_float(pcpyud_a0(pos));
    i = 0;
    do {
        s128 point = func_00163A28(a, i);
        if (float_abs(low_float(point) - x) < tolerance &&
            float_abs(low_float(pcpyud_a0(point)) - z) < tolerance) {
            break;
        }
        i++;
    } while (i < 8);
    return i < 8 ? i : -1;
}
