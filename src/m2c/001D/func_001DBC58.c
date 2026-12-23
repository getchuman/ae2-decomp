#include "common.h"
#include "m2c_macros.h"

s32 func_001DBBB0(s32, s32);
extern void *D_00536554;

void func_001DBC58(void) {
    void *var_s0;

    var_s0 = D_00536554;
    if (var_s0 != NULL) {
        do {
            if ((M2C_FIELD(var_s0, s32 *, 0x24) == 0) || (M2C_FIELD(var_s0, s32 *, 0x28) != 0)) {
                func_001DBBB0((s32) var_s0, 0);
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        } while (var_s0 != NULL);
    }
}
