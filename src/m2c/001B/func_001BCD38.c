#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0660[];

void func_001BCD38(void) {
    void *base_D_003E0660 = D_003E0660;
    f32 *var_v0;
    s32 var_v1;

    var_v1 = 0x2E;
    var_v0 = base_D_003E0660 + 0x618;
    do {
        var_v1 -= 1;
        *var_v0 = -1.0f;
        var_v0 = (f32 *)((s8 *)var_v0 - 4);
    } while (var_v1 >= 0);
}
