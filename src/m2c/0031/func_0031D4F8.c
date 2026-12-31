#include "common.h"

s32 settings_open(s32);
void settings_close(s32);

void func_0031D4F8(void) {
    settings_close(settings_open(0));
}
