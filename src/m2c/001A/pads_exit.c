#include "common.h"
#include "m2c_macros.h"

void pad_stop_vibration(s32);
s32 scePad2End(void);
s32 scePad2DeleteSocket(s32);
s32 func_0036BD98(void);
extern M2C_UNK D_0053E980[];

void pads_exit(void) {
    s8 *var_s1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        pad_stop_vibration(var_a0);
    } while (var_s0 < 2);
    var_s0 = 1;
    var_s1 = (void *)D_0053E980;
    do {
        var_a0_2 = M2C_FIELD(var_s1, s32 *, 0x100);
        var_s1 = (s8 *)((s8 *)var_s1 + 0x240);
        var_s0 -= 1;
        scePad2DeleteSocket(var_a0_2);
    } while (var_s0 >= 0);
    scePad2End();
    func_0036BD98();
}
