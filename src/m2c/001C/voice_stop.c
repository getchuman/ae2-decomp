#include "common.h"
#include "m2c_macros.h"

M2C_UNK voice_stream_stop();
M2C_UNK SignalSema();
M2C_UNK WaitSema();
extern s32 D_005364C8;

void voice_stop(void) {
    WaitSema(D_005364C8);
    voice_stream_stop();
    SignalSema(D_005364C8);
}
