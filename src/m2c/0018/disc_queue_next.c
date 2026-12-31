#include "common.h"

extern s32 D_0053631C;

void disc_queue_next(void) {
    s32 temp_a0;

    temp_a0 = (void *)D_0053631C + 1;
    D_0053631C = temp_a0 - (((s32) ((temp_a0 < 0) ? ((void *)D_0053631C + 0x10) : temp_a0) >> 4) * 0x10);
}
