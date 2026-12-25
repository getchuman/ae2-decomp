#include "common.h"
#include "mmi.h"

typedef struct { s128 name; s32 pad[4]; } Entry;
extern Entry D_003ECFF0[];

Entry *func_001C7450(s128 name) {
    Entry *p;

    for (p = D_003ECFF0; vec_is_nonzero(p->name); p++) {
        if (vec_equal(p->name, name)) {
            return p;
        }
    }
    return NULL;
}
