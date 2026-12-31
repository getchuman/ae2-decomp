#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 object_flags(s32);
void object_set_flags(s32, s32);
void func_001DA8E0(s32, s128);
void func_003384A0(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);
void func_00338AC0(s32, s32, s32);
void func_00338B08(s32, s32, s32);
s32 func_00338B48(s32, s32, s32);
void func_00338D78(s32, s32);

void stage_object_create(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_a0;
    s128 temp_a1;
    s32 var_v1;
    void *var_v0;

    object_set_flags(arg0, object_flags(arg0) | 1);
    temp_a1 = (s128) 0;
    func_001DA8E0(arg0, vec_with_word_x(temp_a1, arg1 + 0x370));
    var_v0 = arg1 + 0x380;
    var_v1 = 2;
    temp_a0 = (s128) 0;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s128 *, 0) = temp_a0;
        var_v0 += 0x10;
    } while (var_v1 >= 0);
    func_003384A0(arg0, arg1, arg2);
    if (arg2 & 2) {
        func_00338640(arg0, arg1, 1);
    }
    if (arg2 & 0x10) {
        func_00338730(arg0, arg1, 4);
    }
    if (arg2 & 0x20) {
        func_00338768(arg0, arg1, 5);
    }
    if (arg2 & 0x100) {
        func_003387A0(arg0, arg1, 8);
    }
    if (arg2 & 0x200) {
        func_003387D8(arg0, arg1, 9);
    }
    if (arg2 & 4) {
        func_00338810(arg0, arg1, 2);
    }
    if (arg2 & 0x80) {
        func_00338978(arg0, arg1, 2, 7);
    }
    if (arg2 & 8) {
        func_00338AC0(arg0, arg1, 3);
    }
    if (arg2 & 0x40) {
        func_00338B08(arg0, arg1, 6);
    }
    if (arg2 & 1) {
        func_00338B48(arg0, arg1, 0);
    }
    func_00338D78(arg0, arg1);
}
