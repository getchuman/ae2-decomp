#include "common.h"
#include "version.h"

s32 window_exists(s32);
void func_00260F08(void);
void window_kill(s32);
void timer_window_kill(s32);

void func_002615D0(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + BY_VERSION(0x70, 0x60);
    func_00260F08();
    window_kill(arg0 + 0x20);
    window_kill(arg0 + 0x30);
    window_kill(arg0 + 0x40);
    window_kill(arg0 + 0x50);
#ifndef VERSION_SCPS_15025
    window_kill(arg0 + 0x60);
#endif
    if (window_exists(temp_s1) != 0) {
        timer_window_kill(temp_s1);
    }
}
