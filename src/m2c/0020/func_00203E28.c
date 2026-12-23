#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00203C68();
M2C_UNK func_00203D18();

void func_00203E28(void *arg0) {
    void *var_a0;
    void *var_s0;
    void *var_s1;

    var_s0 = M2C_FIELD(arg0, void **, 0xC);
    var_s1 = M2C_FIELD(arg0, void **, 4);
    if (var_s0 != NULL) {
        do {
            func_00203C68(var_s0);
            var_s0 = M2C_FIELD(var_s0, void **, 0xC);
        } while (var_s0 != NULL);
    }
    if (var_s1 != NULL) {
        var_a0 = var_s1;
        do {
            func_00203D18(var_a0, -1);
            var_s1 = M2C_FIELD(var_s1, void **, 0x30);
            var_a0 = var_s1;
        } while (var_s1 != NULL);
    }
}
