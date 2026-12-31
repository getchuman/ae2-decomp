#include "common.h"
#include "mmi.h"
#include "globals/D_0054DB00.h"

s32 disc_stream_close(void);
void voice_stream_stop(void);
s32 voice_load(s128);
void voice_reset(void);
s32 voice_free(void);
void SignalSema(s32);
void WaitSema(s32);
extern s32 D_005364C8;

s32 voice_play(s128 arg0, s128 arg1) {
    WaitSema(D_005364C8);
    voice_stream_stop();
    disc_stream_close();
    if (vec_equal(D_0054DB00.first, arg0) == 0) {
        if (vec_is_nonzero(D_0054DB00.first) != 0) {
            voice_free();
        }
        voice_load(arg0);
    }
    D_0054DB00.second = arg1;
    voice_reset();
    SignalSema(D_005364C8);
    return 1;
}
