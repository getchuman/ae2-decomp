#include "effect_projection.h"

void func_00365620(s128 *matrix)
{
    s128 position = matrix[3];
    s128 delta = vec_sub(D_003DD300[7], position);
    s128 up = vec_with_y(0, 1.0f);
    s128 forward = vec_normalize(delta);
    s128 right = vec_cross(up, forward);
    up = vec_cross(forward, right);

    right = vec_normalize(right);
    up = vec_normalize(up);
    __asm__ volatile("qmtc2 %0,$vf17" : : "r"(right));
    __asm__ volatile("qmtc2 %0,$vf18" : : "r"(up));
    __asm__ volatile("qmtc2 %0,$vf19" : : "r"(forward));
    __asm__ volatile("qmtc2 %0,$vf20" : : "r"(position));
    effect_projection();
}
