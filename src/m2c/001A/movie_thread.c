#include "common.h"
#include "m2c_macros.h"

s32 movie_kind(s32);
s32 movie_decoder(void);
s32 readMpeg(s32, s32);
s32 movie_read_ipu(s32, s32);
void SleepThread(void);
extern M2C_UNK D_003DF700[];
extern s32 D_005347F8;
extern s32 D_005363DC;

void movie_thread(void) {
    s32 temp_v0;

    temp_v0 = movie_kind(-1);
    if (temp_v0 == 1) {
        readMpeg(movie_decoder(), D_005363DC);
    } else if (temp_v0 == 2) {
        movie_read_ipu((s32) (void *)D_003DF700, D_005363DC);
    }
    D_005347F8 = 3;
    SleepThread();
}
