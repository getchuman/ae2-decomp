#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern void *D_005365D8;

void *func_00200150(s128 arg0) {
    void *node = D_005365D8;

    while (node != NULL) {
        if (vec_equal(M2C_FIELD(node, s128 *, 0), arg0)) {
            break;
        }
        node = M2C_FIELD(node, void **, 0x28);
    }
    return node;
}
