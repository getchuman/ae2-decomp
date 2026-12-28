#include "mmi.h"

void func_00139B30(s128 **object, s128 arg, s32 horizontal)
{
    /* Matching device: keep the incoming position in v1 on both paths.
       The horizontal update extracts the X and Z words together. */
    s128 *dst;
    register s128 v __asm__("$4");
    register s128 high __asm__("$2");
    s128 result;
    register s32 x __asm__("$5");
    register s32 z __asm__("$7");
    register s128 position __asm__("$3") = arg;

    if (!horizontal) {
        __asm__("" : "+r"(position));
        **object = position;
        return;
    }
    dst = *object;
    high = pcpyud_a0(position);
    x = low_word(position);
    z = low_word(high);
    position = *dst;
    __asm__("pextlw %0,%2,%1" : "=r"(v) : "r"(position), "r"(x));
    position = pcpyud(position, position);
    v = prot3w(v);
    v = pcpyld(position, v);
    high = pcpyud(v, v);
    high = prot3w(pextlw(z, high));
    result = pcpyld(high, v);
    *dst = result;
}
