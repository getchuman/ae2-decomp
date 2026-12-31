#include "common.h"
#include "globals/D_005486B8.h"

extern u8 D_00540680[];

void pcm_update(void);
s32 pcm_buffered(void);
s32 pcm_read(void *, s32);
s32 stream_send_to_iop(void *, s32, s32);
s32 pcm_size(void);
void pcm_stream_go(void);
s32 snd_pcm_position(s32);
void pcm_stream_stop(void);
void pcm_stream_clear(s128 *, s32);

void pcm_stream_update(void) {
    s32 pos, next, size, count;
    s32 state;

    if (D_005486B8.state >= 3) {
        pcm_update();
    }
    if (D_005486B8.state < 2) {
        return;
    }
    if (D_005486B8.state == 2) {
        if (pcm_buffered() < 0x20000) {
            return;
        }
        pcm_read(D_00540680, 0x8000);
        stream_send_to_iop(D_00540680, D_005486B8.base, 0x8000);
        state = 3;
        D_005486B8.state = state;
        D_005486B8.total = 0x8000;
        D_005486B8.length = pcm_size();
        pcm_stream_go();
    }
    pos = D_005486B8.pos;
    next = snd_pcm_position(0);
    if (pos == next) {
        return;
    }
    size = pos < next ? next - pos : 0x8000 - pos;
    count = pcm_read(D_00540680, size);
    if (!count) {
        if (D_005486B8.total >= D_005486B8.length + 0x8000) {
            pcm_stream_stop();
            return;
        }
        if (D_005486B8.total >= D_005486B8.length) {
            pcm_stream_clear((s128 *)D_00540680, 0x8000);
            count = size;
        }
    }
    if (count > 0) {
        if (D_005486B8.total + count > D_005486B8.length) {
            pcm_stream_clear((s128 *)D_00540680, 0x8000);
        }
        stream_send_to_iop(D_00540680, D_005486B8.base + pos, count);
        {
            s32 total = D_005486B8.total;
            D_005486B8.total = total + count;
        }
    }
    pos += count;
    if (pos == 0x8000) {
        pos = 0;
    }
    D_005486B8.pos = pos;
}
