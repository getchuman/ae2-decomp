#include "common.h"
#include "m2c_macros.h"

s32 func_001B24E0(void);
void func_001C78C0(void);
void func_001C7BB0(void);
extern s32 D_00534F3C;
extern M2C_UNK D_00552850[];

u32 func_001C7860(void) {
    s32 var_a0;
    void *var_v1;

    var_a0 = 1;
    func_001C78C0();
    M2C_FIELD((void *)D_00552850, s32 *, 0) = 0;
    M2C_FIELD((void *)D_00552850, s32 *, 4) = 0;
    var_v1 = (void *)D_00552850 + 0x10;
loop_1:
    M2C_FIELD(var_v1, s32 *, -8) = 0;
    var_a0 -= 1;
    M2C_FIELD(var_v1, s32 *, 0) = 0;
    var_v1 += 4;
    if (var_a0 >= 0) {
        goto loop_1;
    }
    D_00534F3C = func_001B24E0();
    func_001C7BB0();
    return;
}
