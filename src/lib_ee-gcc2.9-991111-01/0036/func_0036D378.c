#include "common.h"
#include "m2c_macros.h"
void func_0036D350(s32, s32, s32);
void func_0039C8A0(s32, s32, s32);
s32 func_0039CB20(s32);
void func_0039CB30(s32);
void func_0039CB60(s32);



void func_0036D378(s32 arg0) {
    u8 sp[0x20];
    s32 var_s0;
    s32 var_s1;

    var_s1 = arg0 & 0xFFFF;
    M2C_FIELD(sp, s32 *, 0x4) = 1;
    M2C_FIELD(sp, s32 *, 0x8) = 0;
    M2C_FIELD(sp, s32 *, 0x14) = 0;
    var_s0 = func_0039CB20((s32) sp);
    func_0039C8A0(var_s1, (s32) func_0036D350, var_s0);
    func_0039CB60(var_s0);
    func_0039CB30(var_s0);
}
