#include "common.h"
#include "m2c_macros.h"

void func_0026B328(s32);

void func_00242E20(s32 arg0) {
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
    func_0026B328(arg0 + 0xA0);
    func_0026B328(arg0 + 0xC0);
    func_0026B328(arg0 + 0xD0);
    func_0026B328(arg0 + 0xE0);
    func_0026B328(arg0 + 0xF0);
    func_0026B328(arg0 + 0x100);
    func_0026B328(arg0 + 0x110);
    func_0026B328(arg0 + 0x120);
    func_0026B328(arg0 + 0x130);
    func_0026B328(arg0 + 0x140);
    func_0026B328(arg0 + 0x150);
    var_a0 = var_s2;
    do {
        var_s2 += 0x10;
        var_s1 -= 1;
        func_0026B328(var_a0);
        var_a0 = var_s2;
    } while (var_s1 >= 0);
    var_s2 = arg0 + 0x350;
    func_0026B328(arg0 + 0x200);
    func_0026B328(arg0 + 0x210);
    func_0026B328(arg0 + 0x220);
    func_0026B328(arg0 + 0x230);
    func_0026B328(arg0 + 0x240);
    func_0026B328(arg0 + 0x250);
    func_0026B328(arg0 + 0x260);
    func_0026B328(arg0 + 0x270);
    func_0026B328(arg0 + 0x750);
    func_0026B328(arg0 + 0x290);
    func_0026B328(arg0 + 0x2A0);
    func_0026B328(arg0 + 0x2B0);
    func_0026B328(arg0 + 0x2D0);
    func_0026B328(arg0 + 0x2C0);
    func_0026B328(arg0 + 0x2F0);
    func_0026B328(arg0 + 0x2E0);
    func_0026B328(arg0 + 0x310);
    func_0026B328(arg0 + 0x300);
    func_0026B328(arg0 + 0x320);
    func_0026B328(arg0 + 0x330);
    func_0026B328(arg0 + 0x760);
    var_s0 = arg0 + 0x550;
    func_0026B328(arg0 + 0x770);
    var_s1_2 = 0x1F;
    var_a0_2 = var_s2;
    do {
        func_0026B328(var_a0_2);
        temp_a0 = var_s0;
        var_s2 += 0x10;
        var_s1_2 -= 1;
        var_s0 += 0x10;
        func_0026B328(temp_a0);
        var_a0_2 = var_s2;
    } while (var_s1_2 >= 0);
}
