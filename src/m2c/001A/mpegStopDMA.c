#include "common.h"

s32 movie_decoder(void);
s32 viBufStopDMA(s32);

s32 mpegStopDMA(void) {
    viBufStopDMA(movie_decoder() + 0x48);
    return 1;
}
