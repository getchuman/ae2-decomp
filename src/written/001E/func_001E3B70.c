#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001DAC18(s32);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
s32 func_001FC9F0(s128, s128, s128, s128);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE668(s32);
s32 func_001FE678(s32);
s32 func_001FE690(s32);
s128 func_00207D78(s32);
s128 func_00208468(s32);
s32 func_00208480(s32, s128);
void *func_002087A8(s32);

s32 func_001E3B70(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_a0;
    s128 temp_s1_2;
    s128 temp_s2;
    s32 temp_s1;
    /* Matching device: hold the settings in s4 and the countdown in s3 across calls. */
    register s32 settings __asm__("$20");
    s32 temp_s5;
    s32 temp_s6;
    s32 i;
    register s32 countdown __asm__("$19");
    s32 var_v0;

    countdown = arg2;
    temp_s6 = func_001FE5E8(arg0);
    settings = func_001FE5C0(arg0);
    temp_s5 = func_001FE678(arg0);
    temp_s1 = func_001DFE18(func_001FE668(arg0));
    temp_a0 = func_00208468(temp_s5);
    var_v0 = -1;
    if (arg1 & 0x60) {
        return var_v0;
    }
    if (countdown < 0) {
        if (temp_s1 != 8) {
            goto done;
        }
        if (vec_equal(temp_a0, M2C_FIELD(temp_s6, s128 *, 0x50)) == 0) {
            goto done;
        }
        countdown = func_00208480(temp_s5, M2C_FIELD(temp_s6, s128 *, 0x260));
        func_001DFE58(func_001FE668(arg0), 8);
        goto done;
    } else {
        if (vec_equal(temp_a0, M2C_FIELD(temp_s6, s128 *, 0x260)) == 0) {
            goto cancel;
        }
        if (!(arg1 & 0x10)) {
            goto decrement;
        }
        temp_s2 = mat_apply(func_002087A8(M2C_FIELD(func_001FE690(arg0), s32 *, 0x10)), vec_unit_w());
        temp_s1_2 = vec_negate(func_00207D78(temp_s5));
        i = 0;
        if (M2C_FIELD(settings, s32 *, 0x358) <= 0) {
            goto decrement;
        }
        do {
            i += 1;
            func_001DAC18(func_001FC9F0((s128) 0, temp_s2, temp_s1_2, M2C_FIELD(settings, s128 *, 0x360)));
        } while (i < M2C_FIELD(settings, s32 *, 0x358));
    decrement:
        countdown--;
        if (countdown == 0) {
            func_00208480(temp_s5, M2C_FIELD(temp_s6, s128 *, 0x50));
        }
        var_v0 = countdown;
        return var_v0;
    cancel:
        countdown = -1;
    done:
        var_v0 = countdown;
        return var_v0;
    }
}
