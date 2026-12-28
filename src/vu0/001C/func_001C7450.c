#include "common.h"
#include "mmi.h"
#include "globals/D_003ECFF0.h"

T003ECFF0 *func_001C7450(s128 name) {
    T003ECFF0 *p;

    for (p = D_003ECFF0; vec_is_nonzero(p->name); p++) {
        if (vec_equal(p->name, name)) {
            return p;
        }
    }
    return NULL;
}
