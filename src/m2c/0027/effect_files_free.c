#include "common.h"
#include "m2c_macros.h"

void effect_file_free(s32);
extern void *D_005D66A0[];

void effect_files_free(s32 arg0) {
    s32 var_s2;
    void **var_s0;
    void *temp_v0;

    var_s0 = (void *)D_005D66A0;
    var_s2 = 0xFF;
    do {
        temp_v0 = *var_s0;
        if ((temp_v0 != NULL) && ((arg0 == 0) || (M2C_FIELD(temp_v0, s32 *, 0x58) & arg0))) {
            effect_file_free((s32) var_s0);
        }
        var_s2 -= 1;
        var_s0 = (void **)((s8 *)var_s0 + 4);
    } while (var_s2 >= 0);
}
