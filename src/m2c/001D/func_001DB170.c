#include "common.h"
#include "m2c_macros.h"

void func_001B2550(s32);
extern s32 D_0053654C;
extern s32 D_00536550;
extern s32 D_00536554;
extern s32 D_00536558;

void func_001DB170(void) {
    s32 temp_v0;
    s32 var_a1;
    void *temp_v0_2;
    D_00536554 = 0;
    D_00536550 = D_0053654C;
    for (var_a1 = 0; var_a1 < 0x5D; var_a1++) {
        temp_v0 = var_a1 * 7;
        temp_v0_2 = (temp_v0 * 0x10) + D_0053654C;
        M2C_FIELD(temp_v0_2, s32 *, 0) = (s32) (temp_v0_2 + 0x70);
    }
    ((struct { s32 f; u8 z[108]; } *) D_0053654C)[var_a1].f = 0;
    func_001B2550(D_00536558);
}
