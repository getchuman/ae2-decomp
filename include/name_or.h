#ifndef NAME_OR_H
#define NAME_OR_H

#include "mmi.h"

/* Matching device: vec_or with the fallback in a2:a3. The high word pair
 * is selected first in this version of the conditional copy. */
static inline s128 name_or(s128 v, s128 fallback) {
    register s128 d __asm__("$6") = fallback;
    register s64 high_d __asm__("$7") = pcpyud_a0(d);
    s64 high = pcpyud_a0(v);
    s64 p = ppach_0b(pnor_0b(pceqw_0b(v)));

    __asm__("movz %0,%1,%2" : "+r"(high) : "r"(high_d), "r"(p));
    __asm__("movz %0,%1,%2" : "+r"(v) : "r"(d), "r"(p));
    return pcpyld(high, v);
}

#endif
