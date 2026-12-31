#include "common.h"
#include "m2c_macros.h"

void func_001556E8(s32, s32);
void func_00155950(s32, s32);
void func_00155F18(s32, s32);
void func_001562A0(s32, s32);

void bossrobo_attack(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x450);
    switch (temp_v1) {
    case 0:
        func_001556E8(arg0, arg1);
        return;
    case 1:
        func_00155950(arg0, arg1);
        return;
    case 2:
        func_00155F18(arg0, arg1);
        return;
    case 3:
        func_001562A0(arg0, arg1);
        return;
    }
}
