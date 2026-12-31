#include "common.h"

void main_thread_alarm_handler(s32, s32, s32);
void SetAlarm(s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void SetAlarm_inline(s32 a0, s32 a1, s32 a2) { SetAlarm(a0, a1, a2); }

void main_thread_alarm_set(s32 arg0, s32 arg1) {
    SetAlarm_inline(arg0 & 0xFFFF, (s32) main_thread_alarm_handler, arg1);
    return;
}
