#include "mmi.h"

typedef struct {
    s32 flags, active, unk;
    f32 w;
    s128 a, direction, b, vector;
} Light;
extern Light D_005FF440[];
s32 func_003517A8(void);

static inline void light_direction(Light *dst, s128 *src)
{
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(*src));
    __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1");
    __asm__ volatile("vaddy.x $vf13,$vf13,$vf13y");
    __asm__ volatile("vaddz.x $vf13,$vf13,$vf13z");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf13x");
    __asm__ volatile("vaddx.w $vf1,$vf1,$vf0x");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("vsub.xyz $vf1,$vf0,$vf1");
    __asm__ volatile("sqc2 $vf1,%0" : "=m"(dst->direction));
}

s32 func_003518C8(s32 flags, s128 a, s128 vector, s128 b)
{
    s32 index = func_003517A8();
    Light *light;

    if (index < 0) return -1;
    light = &D_005FF440[index];
    light->a = a;
    light->b = b;
    light->active = 1;
    light->flags = flags;
    switch (flags & 15) {
    case 2:
    case 5:
        light->vector = vector;
        light->w = low_float(prot3w(pcpyud_a0(vector)));
        light->unk = 0;
        break;
    case 3:
        break;
    default:
        light_direction(light, &vector);
        break;
    }
    return index;
}
