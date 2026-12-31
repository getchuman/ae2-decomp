#include "common.h"
#include "m2c_macros.h"

void table_add(s32, s128, s32);
void table_remove(s32, s128);
extern s32 D_00536558;

void func_001DB988(s32 arg0, s128 arg1) {
    table_remove(D_00536558, M2C_FIELD(arg0, s128 *, 0x10));
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    table_add(D_00536558, arg1, arg0);
}
