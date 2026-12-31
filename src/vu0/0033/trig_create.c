#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void stage_object_create(s32, s32, s32);
s32 func_001DB958(s128);
void func_0033BE60(s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
s32 object_find(s128);
s32 func_001C5530(s32, s32, s128);
void func_003382C8(s32, s32);

s128 trig_create(s32 arg0, s32 arg1, s128 unused) {
    s128 v;
    stage_object_create(arg0, arg1, 0x3FF);
    v = script_arg(0xA);
    if (vec_is_nonzero(v)) M2C_FIELD(arg1, s32 *, 0xC0) = func_001DB958(v);
    M2C_FIELD(arg1, s128 *, 0x290) = script_arg(0xB);
    func_0033BE60(arg0, arg1);
    M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
    func_00338C00(arg0, arg1, 0xC);
    func_00338C90(arg0, arg1, 0xD);
    v = script_arg(0xE);
    if (vec_is_nonzero(v)) {
        M2C_FIELD(arg1, s32 *, 0x250) = object_find(v);
        M2C_FIELD(arg1, s32 *, 0x258) = func_001C5530(2, arg0, v);
    }
    {
        s128 w = script_arg(0xF);
        if (vec_is_nonzero(w)) M2C_FIELD(arg1, s32 *, 0x254) = object_find(w);
    }
    M2C_FIELD(arg1, s128 *, 0x280) = script_arg(0x10);
    M2C_FIELD(arg1, s32 *, 0x2C0) = low_word(script_arg(0x11));
    func_003382C8(arg0, arg1);
    return 0;
}
