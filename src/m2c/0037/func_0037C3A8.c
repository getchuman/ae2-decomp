#include "common.h"

u16 func_00378FC0(s32, s32, s32, s32);

void func_0037C3A8(void) {
    s32 temp_a1;
    s32 var_s0;

    var_s0 = 0;
    do {
        func_00378FC0(0xB, var_s0, 0xFFFFFF, 0);
        temp_a1 = var_s0;
        func_00378FC0(0x28, temp_a1, 0, 0);
        var_s0 += 1;
    } while (var_s0 < 2);
    func_00378FC0(0x1F, 0, 0, 0);
}
