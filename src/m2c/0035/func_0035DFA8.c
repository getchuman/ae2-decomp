#include "common.h"
#include "m2c_macros.h"

void func_0035D9B8(void);
void func_0035D9F0(s32);
extern M2C_UNK D_00601470[];

void func_0035DFA8(s32 arg0) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_00601470;
    var_s1 = 0x7F;
    do {
        if ((M2C_FIELD(var_s0, s32 *, 0x10) != 0) && (M2C_FIELD(var_s0, s32 *, 0x14) == arg0)) {
            func_0035D9F0((s32) var_s0);
        }
        var_s1 -= 1;
        var_s0 += 0xF0;
    } while (var_s1 >= 0);
    func_0035D9B8();
}
