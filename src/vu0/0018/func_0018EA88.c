#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 name; s16 u; s8 v; s8 w[0x1D]; } Item;
extern Item D_003DC5E0[];

s32 func_0018EA88(s128 arg0) {
    Item *p;

    for (p = D_003DC5E0; vec_is_nonzero(p->name); p++) {
        if (vec_equal(p->name, arg0)) {
            return p->v;
        }
    }
    return 0;
}
