#include "common.h"

s32 sound_bank_is_open(s32);
s32 sound_bank_close(s32);
void func_0020F2E0(s32);
void window_kill(s32);

void dance_destroy(s32 arg0) {
    window_kill(arg0 + 0x120);
    window_kill(arg0 + 0x1E0);
    if (sound_bank_is_open(6) != 0) {
        sound_bank_close(6);
    }
    func_0020F2E0(arg0);
}
