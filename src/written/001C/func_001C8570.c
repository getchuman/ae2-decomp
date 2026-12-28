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

void func_001C8570(void) {
    Chain *c = &D_00552868;
    /* Preserve the current pointer register. */
    register s128 *p __asm__("$2") = c->current;
    s128 *tag = p - 1;
    s128 zero;
    /* Matching device: clear a separate full-width register before updating the chain. */
    zero = 0;
    __asm__("" : "+r"(zero));
    c->patch = 0;
    c->start = p;
    c->tag = tag;
    ((VecUnion *)tag)->v = zero;
    {
        register s128 *first __asm__("$3") = c->first;
        if (!first) {
            c->first = tag;
        }
    }
}
