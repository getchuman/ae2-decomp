#include "bounding_sphere.h"

s128 func_00347F58(s128 min, s128 max)
{
    s128 sphere;

    sphere_half();
    __asm__ volatile("qmtc2 %0,$vf5" : : "r"(min));
    __asm__ volatile("qmtc2 %0,$vf6" : : "r"(max));
    sphere_from_corners();
    __asm__ volatile("qmfc2 %0,$vf6" : "=r"(sphere));
    return sphere;
}
