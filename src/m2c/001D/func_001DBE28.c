#include "common.h"
#include "m2c_macros.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
extern void *D_00536554;

void func_001DBE28(void) {
    s32 temp_v0;
    void *var_s0;
    var_s0 = D_00536554;
    temp_v0 = func_0019F030(0);
    if (var_s0 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    func_0019F088(temp_v0);
}
