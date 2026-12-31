#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void stage_object_create(s32, s32, s32);
s32 func_001DB958(s128);

s128 mlti_trig_create(s32 arg0, s32 arg1, s128 unused) {
    s32 i, n;
    s128 v;
    n = 0;
    stage_object_create(arg0, arg1, 0);
    M2C_FIELD(arg1, s32 *, 0x2B8) = low_word(script_arg(0x12));
    M2C_FIELD(arg1, s32 *, 0x2BC) = low_word(script_arg(0x13));
    for (i = 0; i < 9; i++) {
        v = script_arg(i);
        if (!vec_is_nonzero(v)) break;
        ((s128 *) (arg1 + 0x3C0))[i] = v;
        ((s32 *) (arg1 + 0x47C))[i] = 0;
        n++;
    }
    M2C_FIELD(arg1, s32 *, 0x450) = n;
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
        M2C_FIELD(arg1, s32 *, 0x454) = 1;
    } else {
        M2C_FIELD(arg1, s32 *, 0x454) = n;
    }
    n = 0;
    for (i = 0; i < 9; i++) {
        s128 w = script_arg(i + 9);
        if (vec_is_nonzero(w)) {
            n++;
            ((s32 *) (arg1 + 0x458))[i] = func_001DB958(w);
        } else {
            ((s32 *) (arg1 + 0x458))[i] = 0;
        }
    }
    M2C_FIELD(arg1, s32 *, 0x4A0) = n;
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 2) M2C_FIELD(arg1, s32 *, 0x2B8) |= 0x20000000;
    M2C_FIELD(arg1, s32 *, 0x2C4) = 1;
    return 0;
}
