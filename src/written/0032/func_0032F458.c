#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x24];
    s32 count;
} List;

extern List *D_00535EC0;

/* The number of the entry that is step entries further on, or -1 if there is none. */
s32 func_0032F458(s32 index, s32 step) {
    s32 next = index + step;
    s32 count = D_00535EC0->count;

    if (step == 0) {
        return index;
    }
    if (next < 0) {
        return -1;
    }
    if (next > count - 1) {
        return -1;
    }
    return (count + index + step) % count;
}
