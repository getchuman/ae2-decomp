#include "effect_projection.h"

void func_001B9548(void);
void func_001B9568(volatile void *, s32);
void func_001B95B0(void);

static inline s128 screen_position(s128 position)
{
    s128 screen;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(position));
    __asm__ volatile("vmulax.xyzw ACC,$vf25,$vf1x\n\tvmadday.xyzw ACC,$vf26,$vf1y\n\t"
                     "vmaddaz.xyzw ACC,$vf27,$vf1z\n\tvmaddw.xyzw $vf1,$vf28,$vf0w");
    __asm__ volatile("vdiv Q,$vf0w,$vf1w\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("vmula.xyz ACC,$vf1,$vf29\n\tvmaddw.xyz $vf1,$vf30,$vf0w\n\tvftoi4.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(screen));
    return screen;
}

void func_00364CC0(void)
{
    /* Matching device: preserve the packet stores and the projected point on the stack. */
    volatile union { s128 v; s32 w[4]; f32 f[4]; } data[6];
    s128 *matrix = (s128 *)0x70003000;
    s32 x, y;

    __asm__ volatile("lqc2 $vf17,0(%0)\n\tlqc2 $vf18,16(%0)\n\tlqc2 $vf19,32(%0)\n\tlqc2 $vf20,48(%0)" : : "r"(matrix));
    effect_projection();
    data[5].v = screen_position(matrix[3]);
    func_001B9548();
    x = data[5].w[0];
    y = data[5].w[1];
    data[0].w[3] = 0x80808080;
    data[1].w[0] = x - 256;
    data[1].w[1] = y - 128;
    data[2].w[0] = x + 256;
    data[2].w[1] = y + 128;
    data[4].f[1] = 1.0f;
    data[0].w[0] = 0;
    data[0].w[1] = 0;
    data[3].w[0] = 0;
    data[3].w[1] = 0;
    data[4].f[0] = 1.0f;
    func_001B9568(data, 0);
    func_001B95B0();
}
