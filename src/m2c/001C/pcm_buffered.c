#include "common.h"

s32 disc_stream_buffered(void);

s32 pcm_buffered(void) {
    return disc_stream_buffered();
}
