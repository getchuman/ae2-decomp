#include "common.h"
#include "m2c_macros.h"

void func_00192C58(s128);
void func_001B75F8(s32);
extern M2C_UNK D_003EA600[];

void func_001B7620(void) {
    u8 *g_ = (u8 *) D_003EA600;
    s128 temp_a0;
    s32 var_a0;
    s32 var_s0;
    void *var_s1;

    var_s0 = 7;
    var_s1 = (void *)g_ + 0x1740;
    var_a0 = 7;
    do {
        var_a0 = var_s0;
        var_s0 -= 1;
        func_001B75F8(var_a0);
        temp_a0 = M2C_FIELD(var_s1, s128 *, 0);
        var_s1 -= 0x350;
        func_00192C58(temp_a0);
    } while (var_s0 >= 0);
}
