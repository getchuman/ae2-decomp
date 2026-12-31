#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s32 name[4];
    s32 way[4];
    s32 a, b, c, d;
} Params;

typedef struct {
    VecUnion place;
    s128 way, unk20;
    s32 unk30;
    u8 pad34[0xBC];
    s32 unkF0;
} Work;

void *func_001FEE58(s32) __attribute__((pure));

s32 monkey_walk_start(s32 self) {
    union {
        Params words;
        s128 vectors[3];
    } block;
    Work *work = func_001FEE58(self);
    s128 way;
    s32 at;

    block.words = *(Params *)func_001FEE58(self);
    work->place.v = vec_drop_y(block.vectors[0]);
    way = block.vectors[1];
    work->unk30 = block.words.a;
    if (vec_is_nonzero(way)) {
        work->way = vec_normalize_xz(way);
    } else {
        work->way = 0;
    }
    work->unkF0 = block.words.b;
    work->unk20 = 0;
    return 1;
}
