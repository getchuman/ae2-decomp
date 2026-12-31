#include "common.h"

void pcm_stream_clear(s128 *p, s32 size) {
    s32 count = size / 16;
    if (count > 0) do {
        *p++ = 0;
        count--;
    } while (count);
}
