#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_002D6E98(s32);
void func_0033C1B8(s32, s32);
extern s32 D_0053479C;

s128 func_002D6DD8(s32 arg0, s32 arg1, s128 arg2) {
    void *temp_s0;
    void *var_a0;

    var_a0 = M2C_FIELD(arg1, void **, 0x3C0);
    if (var_a0 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_a0, void **, 4);
            func_002D6E98((s32) var_a0);
            var_a0 = temp_s0;
        } while (var_a0 != NULL);
    }
    func_001A3BC0(M2C_FIELD(arg1, s32 *, 0x3C4), D_0053479C);
    func_0033C1B8(arg0, arg1);
    return 0;
}
