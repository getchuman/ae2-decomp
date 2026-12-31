#include "common.h"

s32 disc_stream_size(void);
s32 disc_stream_read(s32, s32, s32);
s32 disc_stream_buffered(void);
s32 movie_decoder(void);
void movie_clear_command(void);
void switchThread(void);
s32 isAudioOK(void);
void proceedAudio(void);
void audioDecPause(void *);
void audioDecResume(void *);
void audioDecStart(void *);
void audioDecMute(void *);
void audioDecReset(void *);
void startDisplay(s32);
void endDisplay(void);
s32 readBufBeginPut(s32, s32 *);
void readBufEndPut(s32, s32);
s32 readBufBeginGet(s32, s32 *);
s32 readBufEndGet(s32, s32);
void videoDecAbort(s32);
s32 videoDecGetState(s32);
s32 videoDecFlush(s32);
s32 videoDecIsFlushed(s32);
s32 voBufIsFull(void *);
s32 sceMpegDemuxPssRing(s32, s32, s32, s32, s32);

extern u8 D_003DF5C0[];
extern u8 D_003DF698[];
extern s32 D_00534800;
extern s32 D_00534808;
extern s32 D_0053480C;

s32 readMpeg(s32 stream, s32 buffer) {
    s32 src, dst;
    s32 amount;
    /* Keep both transfer lengths in the same saved register. */
    s32 moved;
    s32 paused = 0;
    s32 started = 0;
    s32 remaining = disc_stream_size();
    s32 unread = remaining;

    while (paused || (remaining >= 5 && videoDecGetState(stream) != 3)) {
        if (D_00534808 && ((s32 *)stream)[2] > D_0053480C) {
            if (D_00534808 & 1) {
                if (paused) {
                    startDisplay(1);
                    if (D_00534800) {
                        audioDecResume(D_003DF698);
                    }
                } else {
                    endDisplay();
                    if (D_00534800) {
                        audioDecPause(D_003DF698);
                    }
                }
                paused ^= 1;
                movie_clear_command();
            } else if (!paused && (D_00534808 & 2)) {
                videoDecAbort(movie_decoder());
                movie_clear_command();
            }
        }
        amount = readBufBeginPut(buffer, &src);
        if (unread > 0 && amount >= 0x10000 && disc_stream_buffered() >= 0x10000) {
            moved = disc_stream_read(src, 0x10000, 1);
            readBufEndPut(buffer, moved);
            unread -= moved;
        }
        switchThread();
        amount = readBufBeginGet(buffer, &dst);
        if (amount > 0) {
            moved = sceMpegDemuxPssRing(stream, dst, amount, buffer, *(s32 *)(buffer + 0x50008));
            readBufEndGet(buffer, moved);
            remaining -= moved;
        }
        proceedAudio();
        if (!started && voBufIsFull(D_003DF5C0) && isAudioOK() && disc_stream_buffered() >= 0x60000) {
            startDisplay(1);
            if (D_00534800) {
                audioDecStart(D_003DF698);
            }
            started = 1;
        }
    }
    if (D_00534800) {
        audioDecMute(D_003DF698);
    }
    while (!videoDecFlush(stream)) {
        switchThread();
    }
    while (!videoDecIsFlushed(stream) && videoDecGetState(stream) != 3) {
        switchThread();
    }
    endDisplay();
    if (D_00534800) {
        audioDecReset(D_003DF698);
    }
    return 1;
}
