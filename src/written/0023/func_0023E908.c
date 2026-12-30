#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "menu_input.h"
#include "float_minmax.h"

void func_00241D68(s32);

void func_0023E908(s32 arg0) {
    f32 var_f1;
    f32 var_f2;
    s32 temp_a2;
    /* Keep the selected entry in a0. */
    register s32 var_a0 __asm__("$4");
    s32 var_s0;
    s32 var_v0;

    var_s0 = arg0;
    func_00241D68(arg0);
    if (((M2C_FIELD(var_s0, u16 *, 0x988) != 1) || (M2C_FIELD(var_s0, s32 *, 0x994) != 0)) && ((D_003E01C0.f35 != 0) || (D_003E01C0.mask.word & 0xF0))) {
        temp_a2 = M2C_FIELD(var_s0, s32 *, 0x60);
        var_a0 = temp_a2;
        var_f1 = M2C_FIELD(&D_003E01C0.stick, f32 *, 4);
        var_f2 = -M2C_FIELD(&D_003E01C0.stick, f32 *, 0);
        if (D_003E01C0.buttons & 0xF0) {
            var_f2 = 1.0f;
            if (!(D_003E01C0.buttons & 0x80)) {
                var_f2 = -1.0f;
                if (!(D_003E01C0.buttons & 0x20)) {
                    var_f2 = 0.0f;
                }
            }
            var_f1 = 1.0f;
            if (!(D_003E01C0.buttons & 0x40)) {
                var_f1 = -1.0f;
                if (!(D_003E01C0.buttons & 0x10)) {
                    var_f1 = 0.0f;
                }
            }
        }
        if (!(float_abs(var_f1) > float_abs(var_f2)) && ((var_v0 = temp_a2 + 1, (var_f2 < 0.0f)) || (var_v0 = temp_a2 - 1, (var_f2 > 0.0f)))) {
            M2C_FIELD(var_s0, s32 *, 0x60) = var_v0;
            var_a0 = var_v0;
        }
        if (var_a0 < 0) {
            M2C_FIELD(var_s0, s32 *, 0x60) = 3;
            var_a0 = 3;
        } else if (var_a0 >= 4) {
            M2C_FIELD(var_s0, s32 *, 0x60) = 0;
            var_a0 = 0;
        }
        if (temp_a2 != var_a0) {
            func_001B79C0(0);
            M2C_FIELD(var_s0, s32 *, 0x90) = 0;
        }
    }
}
