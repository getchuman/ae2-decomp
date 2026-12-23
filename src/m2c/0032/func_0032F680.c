#include "common.h"
#include "m2c_macros.h"

void func_003308F8(s32);
typedef struct { u8 p0[0x8]; s64 f8; u8 p1[0x20]; f32 f30; } T003E01C0;
extern T003E01C0 D_003E01C0;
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
    if ((D_003E01C0.f30 != 0.0f) || (D_003E01C0.f8 & 0xFF0)) {
        M2C_MEMBER(D_00535EC0, s32 *, 0xA00) = 1;
    }
    if (M2C_MEMBER(D_00535EC0, s32 *, 0x20) & 1) {
        func_003308F8((s32) D_00535EC0);
    }
    M2C_MEMBER(D_00535EC0, s32 *, 0x1DC) = 0;
    M2C_MEMBER(D_00535EC0, s32 *, 0x1E0) = 0;
    M2C_MEMBER(D_00535EC0, s32 *, 0x1E4) = 0;
    M2C_MEMBER(D_00535EC0, f32 *, 0x1D8) = 1.0f;
    return M2C_MEMBER(((arg0 * 4) + D_00535EC0), s32 *, 0x28);
}
