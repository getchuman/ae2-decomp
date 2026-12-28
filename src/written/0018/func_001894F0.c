#include "common.h"

typedef struct {
    s32 index, a, status, b, size;
} Request;

typedef struct {
    u8 pad[68];
    s32 size;
    u8 pad48[12];
} Entry;

extern Entry *D_00534460;
extern Request *D_00536334;
extern Request D_00538158[];
extern s32 D_00536324, D_00536328;
s32 func_00187780(void);
s32 func_001893E0(Request *);

s32 func_001894F0(void) {
    s32 i;
    Request *p;

    if (func_00187780()) {
        return -1;
    }
    if (D_00536324 == 2) {
        if (D_00536334) {
            if (D_00536334->size == D_00534460[D_00536334->index].size) {
                D_00536334->status = 4;
            } else {
                D_00536334->status = 8;
            }
            D_00536334 = 0;
        }
        D_00536324 = 0;
    }
    for (i = 0, p = D_00538158; i < D_00536328; i++, p++) {
        if (!p->status) {
            continue;
        }
        if (p->status == 1 && func_001893E0(p)) {
            break;
        }
    }
    return 0;
}
