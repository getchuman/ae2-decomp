#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 disc_stream_read(s32, s32, s32);
void SignalSema(s32);
void WaitSema(s32);
extern s32 D_005364D0;

s32 pcm_read(s32 arg0, s32 arg1) {
    WaitSema(D_005364D0);
    arg1 = disc_stream_read(arg0, arg1, 1);
    SignalSema(D_005364D0);
    return arg1;
}
