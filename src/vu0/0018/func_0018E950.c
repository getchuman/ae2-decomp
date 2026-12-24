#include "common.h"
#include "mmi.h"

s128 func_001A41B0(s32);
typedef struct { s128 name; s16 kind; s16 pad[15]; } Entry;
typedef struct { s32 a; s32 b; } Extra;
extern Entry D_003DC5E0[];
extern Extra D_004F8730[];

s32 func_0018E950(s32 kind, s128 *out) {
    s32 n = 0;
    Entry *p;
    Extra *q;

    for (p = D_003DC5E0; vec_is_nonzero(p->name); p++) {
        if (p->kind == kind) {
            *out++ = p->name;
            n++;
        }
    }
    if (kind == 0x71) {
        for (q = D_004F8730; q->a >= 0; q++) {
            *out++ = func_001A41B0(q->b);
            n++;
        }
    }
    return n;
}
