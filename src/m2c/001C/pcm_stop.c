#include "common.h"

void pcm_stream_stop(void);

void pcm_stop(void) {
    pcm_stream_stop();
}
