#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00248AC0(s32, s128);
void func_00249030(s32, s128);
void func_00249078(s32, s32);
s32 func_00249260(s32, s32);
void func_002499A8(s32, s128);
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
void func_0024C8F0(s32, s32);
extern M2C_UNK D_003EE820[];
extern M2C_UNK D_00514A70[];
extern M2C_UNK D_00514A80[];
extern f32 D_0052EA08;
extern f32 D_0052EA0C;
extern f32 D_0052EA10;
extern f32 D_0052EA14;
extern f32 D_0052EA18;
extern f32 D_0052EA1C;

s32 func_00219220(s32 arg0) {
    u8 sp[0x20];

    func_00248AC0((s32) sp, M2C_FIELD((void *)D_00514A70, s128 *, 0));
    func_0024C8F0((s32) sp, 3);
    func_00249030((s32) sp, M2C_FIELD((void *)D_003EE820, s128 *, 0));
    func_00249078((s32) sp, 1);
    func_00249260((s32) (sp + 0x10), (s32) sp);
    func_0024C1D0((s32) (sp + 0x10), vec_set(D_0052EA08, D_0052EA0C, 0.0f, 0.0f));
    func_0024C240((s32) (sp + 0x10), vec_set(D_0052EA10, D_0052EA14, 0.0f, 0.0f));
    func_0024C828((s32) (sp + 0x10), vec_set(D_0052EA18, D_0052EA1C, 0.0f, 0.0f));
    func_002499A8((s32) sp, M2C_FIELD((void *)D_00514A80, s128 *, 0));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
