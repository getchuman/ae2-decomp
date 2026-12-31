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
s32 disc_state(void);
s32 prefetch_start(Request *);

s32 prefetch_update(void) {
    s32 i;
    Request *p;

    if (disc_state()) {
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
        if (p->status == 1 && prefetch_start(p)) {
            break;
        }
    }
    return 0;
}
