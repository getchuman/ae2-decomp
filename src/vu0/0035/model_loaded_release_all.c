#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void model_loaded_release(s128);
extern M2C_UNK D_005FF340[];

void model_loaded_release_all(void) {
    s128 value1;
    s8 *var_s2;
    s128 temp_a0;
    s32 var_s1;

    var_s2 = (void *)D_005FF340;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        value1 = M2C_FIELD(var_s2, s128 *, 0);
        temp_a0 = value1;
        var_s2 = (s8 *)((s8 *)var_s2 + 0x20);
        if (vec_equal(temp_a0, 0) == 0) {
            model_loaded_release(temp_a0);
        }
    }
}
