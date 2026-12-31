#include "common.h"

extern s32 D_00536318;
extern s32 D_0053631C;

s32 disc_queue_is_empty(void) {
    return D_00536318 == D_0053631C;
}
