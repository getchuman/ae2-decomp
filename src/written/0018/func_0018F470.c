#include "common.h"
#include "version.h"

extern s32 D_005345B4;      /* a time in frames, 60 a second */

/* Splits a time into minutes, seconds and hundredths. Nothing uses the result in this
   build. The names are guesses. */
static inline void split_time(s32 time, s32 *minutes, s32 *seconds, s32 *hundredths) {
    *minutes = time / FRAMES(3600);
    *seconds = time % FRAMES(3600) / FRAMES(60);
    *hundredths = time % FRAMES(60) * 100 / FRAMES(60);
}

void func_0018F470(void) {
    s32 minutes, seconds, hundredths;

    if (D_005345B4 != 0) {
        split_time(D_005345B4, &minutes, &seconds, &hundredths);
    }
}
