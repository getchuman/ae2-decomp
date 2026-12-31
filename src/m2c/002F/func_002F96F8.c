#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

extern M2C_UNK D_003E0660[];
extern s32 D_00535A80;

void func_002F96F8(void) {
    s32 temp_v0;
    s32 var_a1;
    void *var_a0;
    void *var_v1;
    for (var_a1 = 0; var_a1 < 5; var_a1++) {
        temp_v0 = ((struct { u8 h[AFTER_RECORD(0x15374)]; struct { s32 b; u8 c[0x12c]; } e[1]; } *) (D_00535A80))->e[var_a1].b;
        ((struct { u8 h[BY_VERSION(0x61c, 0x618)]; struct { s32 b; } e[1]; } *) (D_003E0660))->e[var_a1].b = temp_v0;
    }
    return;
}
