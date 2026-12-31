#include "common.h"
#include "globals/D_0054DB00.h"

typedef struct { s32 count, max, init, waiting; u32 attr, option; } Sema;
extern s32 D_005364C8;
extern s32 CreateSema(Sema *);

void voice_init(void) {
    Sema sema;

    D_0054DB00.index = -1;
    D_0054DB00.state = 0;
    D_0054DB00.first = 0;
    D_0054DB00.second = 0;
    D_0054DB00.count = 0;
    sema.init = 1;
    sema.max = 1;
    D_005364C8 = CreateSema(&sema);
}
