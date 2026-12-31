#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void menu_free(s32);
void func_00221E20(s32);
void func_002261A8(s32);
s32 window_exists(s32);

void point_destroy(s32 arg0) {
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s2;

    temp_s0 = arg0 + BY_VERSION(0x3730, 0xBF0);
    if (window_exists(temp_s0) == 1) {
        func_002261A8(temp_s0);
    }
    var_s2 = 0;
    func_00221E20(M2C_FIELD(arg0, s32 *, 0x30));
    if (M2C_FIELD(arg0, s16 *, 0x360) > 0) {
        var_s0 = arg0 + 0x364;
        do {
            temp_a0 = *var_s0;
            var_s0 = (s32 *)((s8 *)var_s0 + 4);
            var_s2 += 1;
            menu_free(temp_a0);
        } while (var_s2 < M2C_FIELD(arg0, s16 *, 0x360));
    }
}
