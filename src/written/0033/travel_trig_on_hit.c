#include "common.h"
#include "m2c_macros.h"

void func_0033A390(s32, s32);
s32 stage_object_on_hit(s32, s32);

s128 travel_trig_on_hit(s32 arg0, s32 arg1, s128 arg2) {
    s32 t0;

    func_0033A390(arg0, arg1);
    if (stage_object_on_hit(arg0, arg1) & 1) {
        s32 v = M2C_FIELD(arg1, s32 *, 0x2D4);
        if (v == 1)
            goto done;
        if (v >= 2)
            goto done;
        if (!v) {
            t0 = M2C_FIELD(arg1, s32 *, 0x2B8) < 0;
            if (t0) {
                M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                M2C_FIELD(arg1, s32 *, 0x3C4) = 2;
            }
            M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
        }
        done:
        return 3;

    }
    return 0;
}
