#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

extern M2C_UNK D_003E0660[];
extern s32 D_00535A80;

void func_002F96B0(void) {
    void *base_D_003E0660;
    s32 *var_a0;
    s32 *var_v1;
    void *temp_v0;
    s32 var_a1;

    var_v1 = D_00535A80 + AFTER_RECORD(0x15374);
    base_D_003E0660 = D_003E0660;
    var_a0 = BY_VERSION(0x61C, 0x618) + base_D_003E0660;
    for (var_a1 = 0; var_a1 < 5; var_a1++) {
        temp_v0 = *var_a0;
        var_a0 = (u32 *)((u8 *)var_a0 + 4);
        *var_v1 = temp_v0;
        var_v1 = (s32 *)((u8 *)var_v1 + 0x130);
    }
}
