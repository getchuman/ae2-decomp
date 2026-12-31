#include "common.h"
#include "game.h"
#include "version.h"

extern u64 D_003E01C0[];
extern s32 D_003E01C4[];
extern s32 D_00534730;
s32 movie_state(void);
void spad_unlock(void);
s16 movie_stop(void);
void movie_send_command(s32);
void SleepThread(void);
s32 sceGsSyncPath(s32, s32);
void spad_lock(void);
s32 CancelWakeupThread(s32);
void draw_offset_update(s32);

#define TIMER (*(volatile s32 *)0x10000800)

void game_frame_sync(void) {
    s32 status = movie_state();

    if (status) {
        spad_unlock();
        if (status == 3) {
            movie_stop();
        } else {
            s32 mode = 0;
            if (US_ONLY(D_003E01C0[0] & 0x900800000000ULL, D_003E01C4[0] & 8)) {
                mode = 2;
            }
            if (mode) {
                movie_send_command(mode);
            }
        }
    }
    if (TIMER < EUROPE(260, 280)) {
        if (!D_003B20A0.sync) {
            SleepThread();
            D_003B20A0.sync = 0;
        } else {
            sceGsSyncPath(0, 0);
        }
    } else {
        D_003B20A0.sync = -1;
    }
    TIMER = 0;
    if (movie_state()) {
        spad_lock();
    }
    CancelWakeupThread(D_003B20A0.thread);
    D_00534730 = !D_003B20A0.unk4;
    if (sceGsSyncPath(1, 0)) {
        sceGsSyncPath(0, 0);
        draw_offset_update(-1);
        D_003B20A0.sync = -1;
    } else {
        if (D_003B20A0.sync < 0) {
            draw_offset_update(-1);
            D_003B20A0.sync = 0;
        } else {
            draw_offset_update(0);
            D_003B20A0.sync = 0;
        }
    }
}
