#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s128 func_001A41B0(s32);
void func_001B2608(s32, s128, s32);
s32 func_0034DAF0(s32, s32, s32);
s32 func_0034DF18(s32, s32, s32);
void func_0034E558(s32);

extern s32 D_00535F28;
extern M2C_UNK D_00535F30[];
extern M2C_UNK D_005E7FB0[];
typedef struct { u8 p0[0xC]; u16 fC; u8 p1[0x2]; } T005FE7E0;
extern T005FE7E0 D_005FE7E0;

static inline void func_0034E558_inline(s32 a0) {
    func_0034E558(a0);
}

s32 func_0034E620(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp43;
    s128 tmp71;
    s128 tmp38;
    s128 temp_v0;
    void *temp_s1;
    s32 var_s0;
    s32 var_v0;

    var_s0 = -1;
    tmp43 = M2C_FIELD(arg0, s32 *, 0);
    switch (tmp43) {
    do { } while (0);
    case 0x4D4959:
        var_v0 = func_0034DF18(arg0, arg1, arg2);
        var_s0 = var_v0;
        break;
    case 0x324D4954:
        var_v0 = func_0034DAF0(arg0, arg1, arg2);
        var_s0 = var_v0;
        break;
    }
    temp_v0 = func_001A41B0((s32) (void *)D_00535F30);
    temp_s1 = (void *)D_005E7FB0 + (var_s0 * 0x90);
    tmp71 = M2C_MEMBER(temp_s1, s128 *, 0);
    if (vec_equal(temp_v0, pand(pceqb_a0(pceqb_a0(temp_v0)), tmp71)) != 0) {
        func_0034E558(var_s0);
    }
    if (var_s0 >= 0) {
        tmp38 = M2C_MEMBER(temp_s1, s128 *, 0);
        func_001B2608(D_00535F28, tmp38, var_s0 + 1);
    }
    D_005FE7E0.fC = (u16) (D_005FE7E0.fC + 1);
    return var_s0;
}
