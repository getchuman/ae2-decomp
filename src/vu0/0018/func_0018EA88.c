#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_003DC5E0.h"

s32 func_0018EA88(s128 arg0) {
    T003DC5E0 *p;

    for (p = D_003DC5E0; vec_is_nonzero(p->name); p++) {
        if (vec_equal(p->name, arg0)) {
            return p->unk12;
        }
    }
    return 0;
}
