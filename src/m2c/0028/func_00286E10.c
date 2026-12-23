#include "common.h"
#include "m2c_macros.h"

void func_002863C0(void);
s128 func_002871C0(u32);
void func_0028BBD8(void);
void func_0028C288(s32);
extern s32 D_003E08FC[];
extern s32 D_00536650;
extern s32 D_00536654;
extern M2C_UNK D_005D9F90[];
extern s128 D_005DBF90[];

void func_00286E10(s64 arg0) {
    s8 *var_a0;
    s32 var_s1;
    s8 *var_s0;

    var_s0 = (void *)D_005D9F90;
    var_a0 = (void *)D_005D9F90;
    var_s1 = 7;
loop_1:
    var_s1 -= 1;
    func_002871C0(var_a0);
    var_s0 += 0x400;
    var_a0 = var_s0;
    if (var_s1 >= 0) {
        goto loop_1;
    }
    func_0028BBD8();
    func_002863C0();
    func_0028C288(D_003E08FC[0]);
    (*(s128 *)D_005DBF90) = 0;
    D_00536650 = 0;
    D_00536654 = 0;
    return;
}
