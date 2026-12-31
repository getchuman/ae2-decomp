#include "common.h"

s32 movie_decoder(void);
s32 viBufRestartDMA(s32);

s32 mpegRestartDMA(void) {
    viBufRestartDMA(movie_decoder() + 0x48);
    return 1;
}
