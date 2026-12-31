#include "common.h"
#include "m2c_macros.h"
#include "globals/D_0054DB00.h"

M2C_UNK disc_wait();
M2C_UNK disc_stream_close();
M2C_UNK heap_free();
M2C_UNK voice_stream_stop();
M2C_UNK SignalSema();
M2C_UNK WaitSema();
extern s32 D_0053479C;
extern s32 D_005364C8;

s32 voice_free(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0054DB00.count == 0) {
        return var_v0;
    }
    WaitSema(D_005364C8);
    if (D_0054DB00.count == 1) {
        do {
            disc_wait();
        } while (D_0054DB00.count == 1);
    }
    voice_stream_stop();
    D_0054DB00.index = -1;
    D_0054DB00.first = 0;
    D_0054DB00.second = 0;
    D_0054DB00.count = 0;
    if (D_0054DB00.state != 0) {
        heap_free(D_0054DB00.state, D_0053479C);
        D_0054DB00.state = 0;
    }
    disc_stream_close();
    SignalSema(D_005364C8);
    return 1;
}
