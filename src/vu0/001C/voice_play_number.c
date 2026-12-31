#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 disc_stream_close(void);
void voice_stream_stop(void);
void voice_reset(void);
void SignalSema(s32);
void WaitSema(s32);
extern s32 D_005364C8;
extern s128 D_0054DB00[];

s32 voice_play_number(s32 arg0) {
    if (vec_is_zero(D_0054DB00[0])) {
        return 0;
    }
    WaitSema(D_005364C8);
    voice_stream_stop();
    disc_stream_close();
    arg0--;
    if (arg0 < 0) {
        arg0 = 0;
    }
    M2C_FIELD(D_0054DB00, s32 *, 0x20) = arg0;
    voice_reset();
    SignalSema(D_005364C8);
    return 1;
}
