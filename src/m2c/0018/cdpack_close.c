#include "common.h"
#include "m2c_macros.h"

s32 cdpack_head(s32);
void heap_free(s32, s32);
extern M2C_UNK D_00537CD8[];

void cdpack_close(s32 arg0) {
    s32 temp_v0;
    void *temp_s0;

    cdpack_head(arg0);
    temp_s0 = (void *)D_00537CD8 + (arg0 * 0x90);
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x80);
    if (temp_v0 != 0) {
        heap_free(temp_v0, M2C_FIELD(temp_s0, s32 *, 0x84));
        M2C_FIELD(temp_s0, s32 *, 0x80) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x88) = 0;
    }
}
