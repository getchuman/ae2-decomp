#include "common.h"
#include "m2c_macros.h"

void func_00199790(s32);
s128 func_001B79C0(s32);
extern M2C_UNK D_003E0660[];

void func_002C3DB8(void) {
    void *base_D_003E0660 = D_003E0660;
    if (M2C_FIELD(base_D_003E0660, s32 *, 8) < 0x63) {
        M2C_FIELD(base_D_003E0660, s32 *, 8) = (s32) (M2C_FIELD(base_D_003E0660, s32 *, 8) + 1);
    }
    func_001B79C0(0x25);
    func_00199790(1);
}
