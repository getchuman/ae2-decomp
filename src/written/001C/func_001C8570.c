#include "mmi.h"

typedef struct {
    s32 pad;
    s128 *current;
    s128 *start;
    s128 *tag;
    void *patch;
    s128 *first;
} Chain;
extern Chain D_00552868;

s32 func_001C8570(void) {
    Chain *c = &D_00552868;
    s128 *p = c->current;
    s128 *tag = p - 1;
    s128 zero;

    zero = 0;
    c->patch = 0;
    c->start = p;
    c->tag = tag;
    ((VecUnion *) tag)->v = zero;
    {
        s128 *first = c->first;
        if (!first) {
            c->first = tag;
        }
    }
    return p;
}
