#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003F0680[];
extern s32 D_0053532C;

f32 func_00221F30(void) {
    void *base_D_003F0680;
    s32 var_v1;
    s8 *var_v0;

    D_0053532C = 0;
    var_v1 = 0x1FF;
    base_D_003F0680 = D_003F0680;
    var_v0 = base_D_003F0680 + 0x1FF;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s8 *)((s8 *)var_v0 - 1);
    } while (0 <= var_v1);
}
