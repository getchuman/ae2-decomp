#include "common.h"

typedef struct { s128 first, second; s32 index, count, pad, state; } Work;
typedef struct { s32 count, max, init, waiting; u32 attr, option; } Sema;
extern Work D_0054DB00;
extern s32 D_005364C8;
extern s32 func_0039CB20(Sema *);

void func_001C6C80(void) {
    Sema sema;

    D_0054DB00.index = -1;
    D_0054DB00.state = 0;
    D_0054DB00.first = 0;
    D_0054DB00.second = 0;
    D_0054DB00.count = 0;
    sema.init = 1;
    sema.max = 1;
    D_005364C8 = func_0039CB20(&sema);
}
