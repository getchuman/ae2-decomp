#include "common.h"
#include "mmi.h"

typedef struct { s128 name; s32 pad[4]; } Entry;
extern Entry *D_0054DB2C[];

Entry *func_001C6C00(s128 name) {
    Entry *p = D_0054DB2C[0];
    s32 i;

    for (i = 0; i < 0x40; i++, p++) {
        if (vec_is_zero(p->name)) {
            break;
        }
        if (vec_equal(p->name, name)) {
            return p;
        }
    }
    return NULL;
}
