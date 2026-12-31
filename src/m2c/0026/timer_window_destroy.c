#include "common.h"

void window_kill(s32);

void timer_window_destroy(s32 arg0) {
    window_kill(arg0 + 0x240);
    window_kill(arg0 + 0x250);
    window_kill(arg0 + 0x260);
    window_kill(arg0 + 0x270);
    window_kill(arg0 + 0x280);
    window_kill(arg0 + 0x290);
    window_kill(arg0 + 0x2A0);
    window_kill(arg0 + 0x2B0);
    window_kill(arg0 + 0x2C0);
    window_kill(arg0 + 0x2D0);
}
