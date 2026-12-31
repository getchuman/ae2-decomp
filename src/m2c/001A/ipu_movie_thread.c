#include "common.h"
#include "m2c_macros.h"

s32 main_thread_alarm_set(s32, s32);
s32 ipu_movie_vblank_handler(s32);
void ipu_movie_show_next(void);
s32 AddIntcHandler(s32, s32, s32);
s32 GetThreadId(void);
void SleepThread(void);
void CancelWakeupThread(s32);

#ifdef VERSION_SCES_50885
extern s32 D_EN_0053737C;
#endif

void ipu_movie_thread(void *arg0) {
    s32 temp_v0;

#ifdef VERSION_SCES_50885
    D_EN_0053737C = 0;
#endif
    do {
        temp_v0 = AddIntcHandler(3, (s32) ipu_movie_vblank_handler, -1);
    } while (temp_v0 == -1);
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
    while (1) {
        CancelWakeupThread(GetThreadId());
        SleepThread();
        ipu_movie_show_next();
#ifdef VERSION_SCES_50885
        /* 60 pictures of the film in 50 of the screen */
        if (D_EN_0053737C++ % 5 == 0) {
            ipu_movie_show_next();
        }
#endif
        do {

        } while (main_thread_alarm_set(0x64, 1) < 0);
        do {

        } while (main_thread_alarm_set(0x87, 0) < 0);
    }
}
