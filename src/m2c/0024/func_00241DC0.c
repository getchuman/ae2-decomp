#include "common.h"
#include "m2c_macros.h"

void func_00223480(s32, ...);
void func_002417F0(s32);
extern M2C_UNK D_00519D20[];

void func_00241DC0(s32 arg0) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x20) + 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_a1;
    func_00223480((s32) (void *)D_00519D20, temp_a1);
    func_002417F0(arg0);
}
