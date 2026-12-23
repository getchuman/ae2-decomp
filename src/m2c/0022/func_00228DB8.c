#include "common.h"
#include "m2c_macros.h"

void func_0019E018(void);
u16 func_0023B0D8(void);
extern s8 D_003B20B5[];
extern M2C_UNK D_003E0660[];
extern s32 D_005353A0;

void func_00228DB8(void) {
    void *base_D_003B20B5 = D_003B20B5;
    void *base_D_003E0660;
    s8 var_s0;

    base_D_003E0660 = D_003E0660;
    M2C_FIELD(base_D_003E0660, u8 *, 0x44) = D_005353A0 = 0;
    M2C_FIELD(base_D_003E0660, s32 *, 8) = 1;
    var_s0 = base_D_003E0660;
    (*(u8 *)base_D_003B20B5) = 0;
    var_s0 = base_D_003E0660;
    M2C_FIELD(base_D_003E0660, s8 *, 0x41) = 1;
    func_0023B0D8();
    func_0019E018();
    M2C_FIELD(base_D_003E0660, s32 *, 0x10) = 0x309;
    return;
}
