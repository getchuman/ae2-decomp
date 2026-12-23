#include "common.h"
#include "m2c_macros.h"

void func_00346798(void);
extern M2C_UNK D_005E12A0[];

void func_00344C08(void) {
    void *base_D_005E12A0 = D_005E12A0;
    s32 var_v1;
    s32 *var_v0;

    var_v0 = base_D_005E12A0 + 0x6A60;
    var_v1 = 0xBD;
    do {
        var_v1 -= 1;
        *var_v0 = 0;
        var_v0 = (s32 *)((s8 *)var_v0 - 0x90);
    } while (0 <= var_v1);
    func_00346798();
}
