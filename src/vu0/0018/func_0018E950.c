#include "common.h"
#include "mmi.h"
#include "globals/D_003DC5E0.h"

s128 name_from_text(s32);
typedef struct { s32 a; s32 b; } Extra;
extern Extra D_004F8730[];

s32 func_0018E950(s32 kind, s128 *out) {
    s32 n = 0;
    T003DC5E0 *p;
    Extra *q;

    for (p = D_003DC5E0; vec_is_nonzero(p->name); p++) {
        if (p->kind == kind) {
            *out++ = p->name;
            n++;
        }
    }
    if (kind == 0x71) {
        for (q = D_004F8730; q->a >= 0; q++) {
            *out++ = name_from_text(q->b);
            n++;
        }
    }
    return n;
}
