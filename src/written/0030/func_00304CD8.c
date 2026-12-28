#include "common.h"
#include "m2c_macros.h"
void func_00199098(s32, s32, s32);
extern M2C_UNK D_003E0660[];

s32 func_00304CD8(s32 arg0, s32 arg1, s32 arg2) {
    s32 g = (s32) D_003E0660;
    s32 have;
    s32 n = -1;

    if (arg1 < 0) {
        arg1 = 4;
    }
    have = M2C_FIELD(g, s32 *, 0x288);
    if (M2C_FIELD(arg0, s32 *, 0x3D0) == 0) {
        n = 10 - have;
        if (M2C_FIELD(g, s32 *, 0x10) < n) {
            n = M2C_FIELD(g, s32 *, 0x10);
        }
        M2C_FIELD(arg0, s32 *, 0x3C4) = -1;
        M2C_FIELD(arg0, s32 *, 0x3C8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x3C0) = n;
        if (n != 0) {
            M2C_FIELD(arg0, s32 *, 0x3D0) = 1;
        }
    }
    if (n == 0) {
        return 0;
    }
    if (arg1 < ++M2C_FIELD(arg0, s32 *, 0x3C8)) {
        M2C_FIELD(arg0, s32 *, 0x3C8) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x3C0) > 0 && M2C_FIELD(arg0, s32 *, 0x3C4) != M2C_FIELD(arg0, s32 *, 0x3C0)) {
            M2C_FIELD(arg0, s32 *, 0x3C4) = M2C_FIELD(arg0, s32 *, 0x3C0);
            M2C_FIELD(arg0, s32 *, 0x3C0)--;
            func_00199098(1, 0, -1);
            M2C_FIELD(arg0 + M2C_FIELD(g, s32 *, 0x288) * 4, s32 *, 0x404) = 1;
            M2C_FIELD(g, s32 *, 0x288)++;
        }
        if (M2C_MEMBER(D_003E0660, s32 *, 0x288) >= 10) {
            M2C_FIELD(arg0, s32 *, 0x3D0) = 2;
            M2C_FIELD(arg0, s32 *, 0x2B8) = (M2C_FIELD(arg0, s32 *, 0x2B8) & ~4) | 2;
            return 1;
        }
    }
    return 0;
}
