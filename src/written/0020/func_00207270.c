#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
s32 func_00206220(s32, s32);
void *func_002087A8(s32);
s32 func_00281290(s128, s128);
s32 func_002C3C28(void);

extern M2C_UNK D_00512A40[];

/* Matching devices: v0 carries the packed argument before the return
 * value. Preserve the separate early exit for type 0x17. */
s32 func_00207270(s32 arg0, s32 arg1) {
    s128 direction;
    register s128 raw __asm__("$2") = script_arg(2);
    s32 type = low_word(raw);
    s32 frame;
    register s32 result __asm__("$2") = 0;
    __asm__("" : "+r"(result));
    if (M2C_MEMBER(arg1, s32 (**)(s32, s32), 0x70) != func_00206220) {
        if (type == 0x17) {
            __asm__ volatile("");
            return 0;
        }
        if (type == 8) {
            func_00281290(M2C_MEMBER((void *)D_00512A40, s128 *, 0), mat_apply(func_002087A8(M2C_MEMBER(arg1, s32 *, 0x18)), vec_unit_w()));
            return 1;
        }
        if (type == 1 || type == 11) {
            frame = func_002C3C28();
            if (M2C_MEMBER(arg1, s32 *, 0x40) == frame) return 0;
            M2C_MEMBER(arg1, s32 *, 0x40) = frame;
        }
        if (M2C_MEMBER(arg1, s32 *, 0x4C) != 0) return 1;
        direction = script_arg(5);
        M2C_MEMBER(arg1, s128 *, 0x30) = direction;
        if (vec_is_zero(direction)) {
            s128 pos = mat_apply(func_002087A8(M2C_MEMBER(arg1, s32 *, 0x18)), vec_unit_w());
            M2C_MEMBER(arg1, s128 *, 0x30) = vec_sub(script_arg(4), pos);
        }
        M2C_MEMBER(arg1, s32 *, 0x74) = 0;
        M2C_MEMBER(arg1, s32 (**)(s32, s32), 0x70) = func_00206220;
        result = 3;
    }
    __asm__("" : "+r"(result));
    return result;
}
