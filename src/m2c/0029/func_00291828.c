#include "common.h"
#include "m2c_macros.h"

s32 func_001B7A08(s32, s32, s32);
s32 func_003270F8(s32, s32);
void func_00327198(s32);
extern M2C_UNK D_004D1D10[];
typedef struct { f32 f0; u8 p0[0x4]; s32 f8; u8 p1[0x4]; } T005DF420;
extern T005DF420 D_005DF420;

void func_00291828(s32 arg0, s32 arg1) {
    s8 *temp_a0;
    s8 *var_s2;
    s32 temp_v0;
    s32 var_s1;
    void *var_s0;
    if (D_005DF420.f0 != 0.0f) {
        D_005DF420.f8 = (s32) (D_005DF420.f8 + 1);
    }
    if ((D_005DF420.f8 == 4) || (D_005DF420.f8 == 9)) {
        func_001B7A08(0x22, 0x1000, 0x1000);
    }
    D_005DF420.f0 = 120.0f;
    var_s2 = (void *)D_004D1D10;
    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        temp_v0 = M2C_FIELD(((s32) (&D_005DF420) + 0xc + var_s1 * 0x4), s32 *, 0);
        if (temp_v0 > 0) {
            func_00327198(temp_v0);
        }
        temp_a0 = var_s2;
        var_s2 = (s8 *)((s8 *)var_s2 + 0x40);
        M2C_FIELD(((s32) (&D_005DF420) + 0xc + var_s1 * 0x4), s32 *, 0) = func_003270F8((s32) temp_a0, 4);
    }
}
