#include "common.h"
#include "m2c_macros.h"

M2C_UNK now_loading_draw();
M2C_UNK mode_request(s32);
extern s32 D_00534450;

void mode_empty_update(void) {
    s32 var_v1;

    var_v1 = D_00534450;
    var_v1 += 1;
    D_00534450 = var_v1;
    if (var_v1 == 2) {
        now_loading_draw();
        var_v1 = D_00534450;
    }
    if (var_v1 >= 0xA) {
        mode_request(0);
    }
}
