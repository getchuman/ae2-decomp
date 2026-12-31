#include "common.h"

void window_kill(s32);

void font_style_destroy(s32 arg0) {
    window_kill(arg0 + 0x1060);
}
