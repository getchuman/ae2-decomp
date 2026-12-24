#include "common.h"
#include "m2c_macros.h"

void func_00221E20(s32);
extern M2C_UNK D_003F0680[];

void func_00221EA0(void) {
    void *base_D_003F0680 = D_003F0680;
    u8 value1;
    s32 var_s0;
    var_s0 = 0;
    do {
        value1 = M2C_FIELD(((s8 *) var_s0) + ((s32) base_D_003F0680), u8 *, 0);
        if (value1 != 0) {
            func_00221E20(var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 0x200);
}
