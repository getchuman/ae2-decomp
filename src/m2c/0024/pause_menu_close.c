#include "common.h"
#include "m2c_macros.h"

void window_kill(s32);

void pause_menu_close(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;

    var_s1 = 9;
    var_s2 = arg0 + 0x160;
    M2C_FIELD(arg0, s32 *, 0x18) = 2;
    window_kill(arg0 + 0xA0);
    window_kill(arg0 + 0xC0);
    window_kill(arg0 + 0xD0);
    window_kill(arg0 + 0xE0);
    window_kill(arg0 + 0xF0);
    window_kill(arg0 + 0x100);
    window_kill(arg0 + 0x110);
    window_kill(arg0 + 0x120);
    window_kill(arg0 + 0x130);
    window_kill(arg0 + 0x140);
    window_kill(arg0 + 0x150);
    var_a0 = var_s2;
    do {
        var_s2 += 0x10;
        var_s1 -= 1;
        window_kill(var_a0);
        var_a0 = var_s2;
    } while (var_s1 >= 0);
    var_s2 = arg0 + 0x350;
    window_kill(arg0 + 0x200);
    window_kill(arg0 + 0x210);
    window_kill(arg0 + 0x220);
    window_kill(arg0 + 0x230);
    window_kill(arg0 + 0x240);
    window_kill(arg0 + 0x250);
    window_kill(arg0 + 0x260);
    window_kill(arg0 + 0x270);
    window_kill(arg0 + 0x750);
    window_kill(arg0 + 0x290);
    window_kill(arg0 + 0x2A0);
    window_kill(arg0 + 0x2B0);
    window_kill(arg0 + 0x2D0);
    window_kill(arg0 + 0x2C0);
    window_kill(arg0 + 0x2F0);
    window_kill(arg0 + 0x2E0);
    window_kill(arg0 + 0x310);
    window_kill(arg0 + 0x300);
    window_kill(arg0 + 0x320);
    window_kill(arg0 + 0x330);
    window_kill(arg0 + 0x760);
    var_s0 = arg0 + 0x550;
    window_kill(arg0 + 0x770);
    var_s1_2 = 0x1F;
    var_a0_2 = var_s2;
    do {
        window_kill(var_a0_2);
        temp_a0 = var_s0;
        var_s2 += 0x10;
        var_s1_2 -= 1;
        var_s0 += 0x10;
        window_kill(temp_a0);
        var_a0_2 = var_s2;
    } while (var_s1_2 >= 0);
}
