#include "common.h"
#include "m2c_macros.h"

extern void *D_005364E8;
extern s32 D_005364EC;

void func_001D2F60(void) {
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    void *var_a0;

    var_a0 = D_005364E8;
    if (D_005364EC > 0) {
        var_v1 = D_005364EC;
        do {
            temp_v0 = M2C_FIELD(var_a0, void **, 0x40);
            if (temp_v0 != NULL) {
                temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 4);
                if (temp_v0_2 > 0) {
                    var_v0 = temp_v0_2 - 1;
                    while (1) {
                        if (var_v0 != 0) {
                            var_v0 -= 1;
                            continue;
                        }
                        break;
                    }
                }
            }
            var_v1 -= 1;
            var_a0 += 0x50;
        } while (var_v1 != 0);
    }
}
