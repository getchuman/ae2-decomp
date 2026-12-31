#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003DFA10[];

void mode_norma_items_hide(void) {
    s8 *var_v0;
    s32 var_v1;

    var_v1 = 0xF;
    var_v0 = (void *)D_003DFA10;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0x40) = 0;
        var_v0 += 0x50;
    } while (var_v1 >= 0);
}
