#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
void func_002D6E98(s32);
void stage_object_destroy(s32, s32);
extern s32 D_0053479C;

s128 t_vibration_destroy(s32 arg0, s32 arg1, s128 arg2) {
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
    heap_free(M2C_FIELD(arg1, s32 *, 0x3C4), D_0053479C);
    stage_object_destroy(arg0, arg1);
    return 0;
}
