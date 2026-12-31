#include "common.h"
#include "handle.h"

Handle sprite_window_make(void *, s32, s32, s32, s32);

Handle func_0026B148(void *src, s128 rect) {
    union { s128 q; u16 h[8]; } coord;

    coord.q = rect;
    return sprite_window_make(src, coord.h[0], coord.h[2], (u16)(coord.h[4] - coord.h[0]), (u16)(coord.h[6] - coord.h[2]));
}
