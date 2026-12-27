#ifndef MMI_PAIR_H
#define MMI_PAIR_H
#include "common.h"

/* Match the source operand order used by vec_set for mixed integer and float inputs. */
#define pack_pair(x, y) ({ s128 pair_; __asm__("ppacw %0,%2,%1" : "=r"(pair_) : "r"(x), "r"(y)); pair_; })

#endif
