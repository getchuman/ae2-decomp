#include "common.h"

s32 minion_settings_find(s32, s128);
extern s128 D_00511AE0[];
extern s32 D_00536594;

s32 func_001E71B0(s128 arg0) {
    s32 var_v1;

    var_v1 = minion_settings_find(D_00536594, arg0);
    if (var_v1 == 0) {
        var_v1 = minion_settings_find(D_00536594, D_00511AE0[0]);
    }
    return var_v1;
}
