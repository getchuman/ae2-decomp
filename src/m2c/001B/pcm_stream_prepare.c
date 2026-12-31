#include "common.h"

s32 pcm_stream_open(void);
void pcm_stream_reset(void);
extern s32 D_005486B8[];

s32 pcm_stream_prepare(void) {
    if (D_005486B8[0] == 0) {
        pcm_stream_open();
    }
    pcm_stream_reset();
    return 1;
}
