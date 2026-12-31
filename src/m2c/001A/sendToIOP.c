#include "common.h"

typedef struct { s32 a, b, c, d; } Dma4;
void FlushCache(s32);
s32 sceSifDmaStat(s32);
s32 sceSifSetDma(Dma4 *, s32);

s32 sendToIOP(s32 arg0, s32 arg1, s32 arg2) {
    Dma4 t;
    s32 id;

    if (arg2 <= 0) {
        return 0;
    }
    t.a = arg1;
    t.b = arg0;
    t.c = arg2;
    t.d = 0;
    FlushCache(0);
    id = sceSifSetDma(&t, 1);
    while (sceSifDmaStat(id) >= 0) {
    }
    return arg2;
}
