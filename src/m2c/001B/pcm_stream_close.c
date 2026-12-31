#include "common.h"
#include "globals/D_005486B8.h"

void pcm_stream_stop(void);
void snd_pcm_exit(void);
s32 snd_pcm_close(s32);
void sceSifFreeIopHeap(s32);

s32 pcm_stream_close(void) {
    if (D_005486B8.state > 0) {
        pcm_stream_stop();
        if (D_005486B8.base != 0) {
            sceSifFreeIopHeap(D_005486B8.base);
            D_005486B8.base = 0;
        }
        if (D_005486B8.unk1C != 0) {
            snd_pcm_close(0);
            D_005486B8.unk1C = 0;
        }
        if (D_005486B8.unk20 != 0) {
            snd_pcm_close(1);
            D_005486B8.unk20 = 0;
        }
        snd_pcm_exit();
    }
    D_005486B8.state = 0;
    return 1;
}
