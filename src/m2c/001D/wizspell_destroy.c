#include "common.h"
#include "m2c_macros.h"

M2C_UNK effect_cont_free(s32, s32);
M2C_UNK object_delete(void *);

void wizspell_destroy(s32 arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x34);
    if (temp_v0 != 0) {
        effect_cont_free(temp_v0, 0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x38);
    if (temp_a0 != 0) {
        object_delete(temp_a0);
    }
}
