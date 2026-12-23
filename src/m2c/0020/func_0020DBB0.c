#include "common.h"

void func_00192E70(s32);
extern f32 D_003EE604[];

void func_0020DBB0(void) {
    void *base_D_003EE604 = D_003EE604;
    s32 var_a0;

    var_a0 = (s32) (*(f32 *)base_D_003EE604);
    if ((*(f32 *)base_D_003EE604) != 0.0f) {
        if ((*(f32 *)base_D_003EE604) >= 2.1474837e9f) {
            var_a0 = (s32) ((*(f32 *)base_D_003EE604) - 2.1474837e9f);
            var_a0 |= 0x80000000;
        }
        func_00192E70(var_a0);
    }
}
