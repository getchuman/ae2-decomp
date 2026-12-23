#include "common.h"
#include "m2c_macros.h"

void func_00202EB0(s32 arg0, void *arg1) {
    void *var_v0;
    void *var_v1;

    var_v0 = M2C_FIELD(arg1, void **, 0xC);
    var_v1 = M2C_FIELD(arg1, void **, 4);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0xC);
        } while (var_v0 != NULL);
    }
    if (var_v1 != NULL) {
        do {
            var_v1 = M2C_FIELD(var_v1, void **, 0x30);
        } while (var_v1 != NULL);
    }
}
