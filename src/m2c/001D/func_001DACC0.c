#include "common.h"
#include "m2c_macros.h"

void func_001DAC60(s32);
extern void *D_00536544;

void func_001DACC0(s32 arg0) {
    void *temp_s1;
    void *var_v1;

    var_v1 = D_00536544;
    if (var_v1 != NULL) {
        do {
            temp_s1 = M2C_FIELD(var_v1, void **, 0x98);
            if (((arg0 == 0) || (M2C_FIELD(var_v1, s32 *, 0x70) & arg0)) && !(M2C_FIELD(var_v1, s32 *, 0x94) & 2)) {
                func_001DAC60((s32) var_v1);
            }
            var_v1 = temp_s1;
        } while (var_v1 != NULL);
    }
}
