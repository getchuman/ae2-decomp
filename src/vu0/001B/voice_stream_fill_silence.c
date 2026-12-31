#include "common.h"
#include "mmi.h"

void voice_stream_fill_silence(u32 arg0, s32 arg1) {
    s32 n = arg1 / 16;
    s128 v = vec_with_word_x(0, 0x20C);
    s128 *p = (s128 *) (((arg0 << 4) >> 4) | 0x20000000);
    s32 i;

    for (i = 0; i < n; i++) {
        *p++ = v;
    }
}
