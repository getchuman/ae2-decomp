#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);
void func_00338AC0(s32, s32, s32);
void func_00338D78(s32, s32);
s32 func_001DB958(s128);
void func_001DBA00(s32, s128);
void func_001DBA10(s32, s128);
s32 func_001DA978(s32);

s128 envtrig_create(s32 arg0, s32 arg1, s128 unused) {
    s128 v;
    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 3);
    func_00338768(arg0, arg1, 4);
    func_003387A0(arg0, arg1, 6);
    func_003387D8(arg0, arg1, 7);
    func_00338810(arg0, arg1, 1);
    func_00338978(arg0, arg1, 1, 5);
    func_00338AC0(arg0, arg1, 2);
    func_00338D78(arg0, arg1);
    v = script_arg(8);
    if (vec_is_nonzero(v)) M2C_FIELD(arg1, s32 *, 0xC0) = func_001DB958(v);
    v = script_arg(9);
    if (vec_is_nonzero(v)) M2C_FIELD(arg1, s32 *, 0x3C0) = func_001DB958(v);
    else M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    if (M2C_FIELD(arg1, s32 *, 0xBC) != 0) {
        func_001DBA00(M2C_FIELD(arg1, s32 *, 0xC0), M2C_FIELD(arg1, s128 *, 0));
        func_001DBA10(M2C_FIELD(arg1, s32 *, 0xC0), M2C_FIELD(arg1, s128 *, 0x10));
    }
    M2C_FIELD(arg1, s32 *, 0x2C4) &= ~0x2000;
    if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270))) M2C_FIELD(arg1, s128 *, 0x270) = *(s128 *) func_001DA978(arg0);
    return 0;
}
