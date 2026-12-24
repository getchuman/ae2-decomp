#include "common.h"

typedef struct { s32 a, b, c, d; } Dma4;
void func_0039CDA0(s32);
s32 func_0039CEC0(s32);
s32 func_0039CEE0(Dma4 *, s32);

s32 func_001A6460(s32 arg0, s32 arg1, s32 arg2) {
    Dma4 t;
    s32 id;

    if (arg2 <= 0) {
        return 0;
    }
    t.a = arg1;
    t.b = arg0;
    t.c = arg2;
    t.d = 0;
    func_0039CDA0(0);
    id = func_0039CEE0(&t, 1);
    while (func_0039CEC0(id) >= 0) {
    }
    return arg2;
}
