#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00248AC0(s32, s128);
void func_00249030(s32, s128);
void func_00249078(s32, s32);
s32 func_00249260(s32, s32);
void func_002499A8(s32, s128);
s32 func_0024A150(s32);
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
void func_0024C8F0(s32, s32);
extern M2C_UNK D_00514A20[];
extern M2C_UNK D_00514A30[];
extern M2C_UNK D_00514A40[];

s32 func_00218F08(s32 arg0) {
    u8 sp[0x30];

    func_0024A150((s32) sp);
    M2C_FIELD(sp, s64 *, 0x10) = M2C_FIELD((void *)D_00514A20, s64 *, 0);
    M2C_FIELD(sp, s64 *, 0x18) = M2C_FIELD((void *)D_00514A20, s64 *, 8);
    func_00248AC0((s32) sp, M2C_FIELD((void *)D_00514A30, s128 *, 0));
    func_0024C8F0((s32) sp, 3);
    func_00249030((s32) sp, M2C_FIELD(sp, s128 *, 0x10));
    func_00249078((s32) sp, 1);
    func_00249260((s32) (sp + 0x20), (s32) sp);
    func_0024C1D0((s32) (sp + 0x20), vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
    func_0024C240((s32) (sp + 0x20), vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
    func_0024C828((s32) (sp + 0x20), vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
    func_00249030((s32) sp, M2C_FIELD(sp, s128 *, 0x10));
    func_002499A8((s32) sp, M2C_FIELD((void *)D_00514A40, s128 *, 0));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
