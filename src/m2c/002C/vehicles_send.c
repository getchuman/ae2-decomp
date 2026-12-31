#include "common.h"
#include "m2c_macros.h"

s128 vehicle_message(s32, s32, s128);
extern M2C_UNK D_005DFD50[];

s128 vehicles_send(s32 arg0) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_005DFD50;
    var_s1 = 1;
    do {
        if (M2C_FIELD(var_s0, s32 *, 0x3C) != 0) {
            vehicle_message((s32) var_s0, arg0, 0);
        }
        var_s1 -= 1;
        var_s0 += 0x5F0;
    } while (var_s1 >= 0);
    return 0;
}
