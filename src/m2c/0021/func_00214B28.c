#include "common.h"
#include "m2c_macros.h"

void func_001B7B80(void);
void func_00214D30(s32);
void func_00228B40(s32);
s128 func_00238590(s32);
s32 func_00249F10(s32);
void func_0026B328(s32);
s32 func_0026F598(s32);

void func_00214B28(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s1;
    void *temp_a0;
    void *temp_s0_3;
    void *var_s0;

    temp_s0 = arg0 + 0x40;
    func_001B7B80();
    if (func_00249F10(temp_s0) != 0) {
        func_00228B40(temp_s0);
    }
    temp_s0_2 = arg0 + 0x2A0;
    func_0026B328(arg0 + 0x2C0);
    func_0026B328(arg0 + 0x2D0);
    if (func_00249F10(temp_s0_2) != 0) {
        func_00228B40(temp_s0_2);
    }
    var_s0 = arg0 + 0x70;
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x10));
    for (var_s1 = 0; var_s1 < 5; var_s1++) {
        temp_a0 = var_s0;
        var_s0 += 0x60;
        func_00214D30((s32) temp_a0);
    }
    temp_s0_3 = arg0 + 0x270;
    if (func_00249F10((s32) temp_s0_3) != 0) {
        func_00238590((s32) temp_s0_3);
    }
}
