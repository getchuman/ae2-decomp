#include "common.h"
#include "m2c_macros.h"

M2C_UNK disc_stream_close();
M2C_UNK heap_free();
M2C_UNK pcm_stream_close();
M2C_UNK SignalSema();
M2C_UNK WaitSema();
extern s32 D_0053479C;
extern s32 D_00534F2C;
extern s32 D_00534F30;
extern s32 D_005364D0;

void pcm_close(void) {
    WaitSema(D_005364D0);
    pcm_stream_close();
    disc_stream_close();
    if (D_00534F2C != 0) {
        heap_free(D_00534F2C, D_0053479C);
        D_00534F2C = 0;
    }
    D_00534F30 = 0;
    SignalSema(D_005364D0);
}
