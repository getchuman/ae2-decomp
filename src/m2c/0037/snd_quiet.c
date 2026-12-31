#include "common.h"

u16 snd_command(s32, s32, s32, s32);

void snd_quiet(void) {
    s32 temp_a1;
    s32 var_s0;

    var_s0 = 0;
    do {
        snd_command(0xB, var_s0, 0xFFFFFF, 0);
        temp_a1 = var_s0;
        snd_command(0x28, temp_a1, 0, 0);
        var_s0 += 1;
    } while (var_s0 < 2);
    snd_command(0x1F, 0, 0, 0);
}
