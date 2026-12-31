#include "common.h"
#include "m2c_macros.h"
#include "globals/D_003E01C0.h"
#include "version.h"

void func_003308F8(s32);
extern void *D_00535EC0;

s32 func_0032F680(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;
    void *var_v1;

    M2C_MEMBER(D_00535EC0, s32 *, 0x10) = arg0;
    temp_a0 = M2C_MEMBER(D_00535EC0, s32 *, 0x24);
    if (temp_a0 > 0) {
        var_v1 = D_00535EC0 + 0x98;
        var_v0 = temp_a0;
        do {
            var_v0 -= 1;
            M2C_MEMBER(var_v1, s32 *, 0) = 0;
            var_v1 += 4;
        } while (var_v0 != 0);
    }
    if ((D_003E01C0.unk30 != 0.0f) || (D_003E01C0.unk8 & 0xFF0)) {
        M2C_MEMBER(D_00535EC0, s32 *, BY_VERSION(0xA00, 0x9F0)) = 1;
    }
    if (M2C_MEMBER(D_00535EC0, s32 *, 0x20) & 1) {
        func_003308F8((s32) D_00535EC0);
    }
#ifndef VERSION_SCPS_15025
    M2C_MEMBER(D_00535EC0, s32 *, 0x1DC) = 0;
    M2C_MEMBER(D_00535EC0, s32 *, 0x1E0) = 0;
    M2C_MEMBER(D_00535EC0, s32 *, 0x1E4) = 0;
    M2C_MEMBER(D_00535EC0, f32 *, 0x1D8) = 1.0f;
#endif
    return M2C_MEMBER(((arg0 * 4) + D_00535EC0), s32 *, 0x28);
}
