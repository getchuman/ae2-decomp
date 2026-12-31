#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void memory_clear(s32, s32);
s32 window_exists(s32);
s32 win_memory_checked(s32, s32, s32, s32);
void CRope_ReqLoadFromFile(s32);
extern M2C_UNK D_0051B9F0[];
extern M2C_UNK D_0051C3C0[];

void CRope_RecordOnReset(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a1;
    void *var_v1;

    temp_s0 = arg0 + 0xA0;
    window_exists(temp_s0);
    temp_v0 = win_memory_checked(temp_s0, (s32) (void *)D_0051B9F0, EUROPE(BY_VERSION(0x2AE8, 0x2A2F), 0x2AE6), (s32) (void *)D_0051C3C0);
    memory_clear(temp_v0, 0x476B0);
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    var_v1 = temp_v0 + 0x10;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x34629287;
    var_a1 = 0x464F;
    do {
        M2C_FIELD(var_v1, s128 *, 0) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        var_v1 += 0x10;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    if (M2C_FIELD(arg0, s32 *, 0x90) == 0x70) {
        CRope_ReqLoadFromFile(arg0);
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
}
