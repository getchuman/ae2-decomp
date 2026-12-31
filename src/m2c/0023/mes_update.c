#include "common.h"
#include "m2c_macros.h"

void func_0023A430(s32);
s32 window_exists(s32);
s128 window_inner_rect(s32);
void func_0026B760(s32, s32, s128);

void mes_update(s32 arg0) {
    s32 var_s0;
    s32 var_s2;
    if (M2C_FIELD(arg0, u16 *, 0x86) == 1) {
        func_0023A430(arg0);
    }
    for (var_s2 = 0; var_s2 < M2C_FIELD(arg0, s32 *, 0x260); var_s2++) {
        if (M2C_FIELD(arg0, s8 *, 0x5484) != 1) {
            if (window_exists(((s32) (arg0) + 0x270 + var_s2 * 0x10)) != 0) {
                func_0026B760(((s32) (arg0) + 0x270 + var_s2 * 0x10), 0, window_inner_rect(arg0 + 0x10));
            }
        }
    }
}
