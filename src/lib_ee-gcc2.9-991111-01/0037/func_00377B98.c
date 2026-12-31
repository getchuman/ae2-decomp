#include "common.h"

void func_00377B70(s32, s32, s32);
void SetAlarm(s32, s32, s32);
s32 GetThreadId(void);
void SleepThread(void);

void func_00377B98(s32 arg0) {
    SetAlarm(arg0 & 0xFFFF, (s32) func_00377B70, GetThreadId());
    SleepThread();
}
