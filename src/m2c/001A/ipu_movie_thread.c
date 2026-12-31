#include "common.h"
#include "m2c_macros.h"

s32 main_thread_alarm_set(s32, s32);
s32 ipu_movie_vblank_handler(s32);
void ipu_movie_show_next(void);
s32 AddIntcHandler(s32, s32, s32);
s32 GetThreadId(void);
void SleepThread(void);
void CancelWakeupThread(s32);

void ipu_movie_thread(void *arg0) {
    s32 temp_v0;

    do {
        temp_v0 = AddIntcHandler(3, (s32) ipu_movie_vblank_handler, -1);
    } while (temp_v0 == -1);
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
loop_3:
    CancelWakeupThread(GetThreadId());
    SleepThread();
    ipu_movie_show_next();
    do {

    } while (main_thread_alarm_set(0x64, 1) < 0);
    do {

    } while (main_thread_alarm_set(0x87, 0) < 0);
    goto loop_3;
}
