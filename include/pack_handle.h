#ifndef PACK_HANDLE_H
#define PACK_HANDLE_H
#include "mmi.h"

/* pcpyld with the result sharing the low operand. */
#define pack_handle(high, low) ({ s128 r_; __asm__("pcpyld %0,%2,%1" : "=r"(r_) : "r"(low), "r"(high)); r_; })

#endif
