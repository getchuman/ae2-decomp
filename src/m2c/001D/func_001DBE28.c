#include "common.h"
#include "m2c_macros.h"

s32 settings_open(s32);
void settings_close(s32);
extern void *D_00536554;

void func_001DBE28(void) {
    s32 temp_v0;
    void *var_s0;
    var_s0 = D_00536554;
    temp_v0 = settings_open(0);
    if (var_s0 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
    settings_close(temp_v0);
}
