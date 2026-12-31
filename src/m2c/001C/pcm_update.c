#include "common.h"

void pcm_stream_stop(void);
s32 pcm_stream_state(void);
void pcm_close(void);
extern s32 D_00534F30;
extern s32 D_005364D4;

void pcm_update(void) {
    if ((pcm_stream_state() == 3) && (D_00534F30 == 4)) {
        D_00534F30 = 5;
    }
    if (pcm_stream_state() == 4) {
        if (D_00534F30 >= 4) {
            pcm_close();
        }
    } else if (D_005364D4 == 1) {
        pcm_stream_stop();
        D_005364D4 = 2;
    }
}
