#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00215F18(s32);
s32 func_00222010(s32);
void func_00222458(s32, s32);
void func_002225C0(s32, s32);
s32 func_002284D0(s32);
void func_00228798(s32, s128);
s32 func_00228A40(s32, s128);
void func_0024A150(s32);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00392EC4(s32, s32, s32);
extern s128 D_003EE430;
extern s128 D_00514070;
extern s128 D_00514080;
extern f32 D_0052E984;

void func_00215F50(void *arg0) {
    u8 sp[0x30];
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;

    func_00228A40((s32) sp, vec_unit_w());
    M2C_FIELD(arg0, s64 *, 0x2A0) = M2C_FIELD(sp, s64 *, 0x0);
    temp_s0 = arg0 + 0x2A0;
    M2C_FIELD(arg0, s64 *, 0x2A8) = M2C_FIELD(sp, s64 *, 0x8);
    func_0024A150((s32) (sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0x2D0) = M2C_FIELD(sp, s64 *, 0x10);
    M2C_FIELD(arg0, s64 *, 0x2D8) = M2C_FIELD(sp, s64 *, 0x18);
    func_00228798(temp_s0, D_00514070);
    temp_v0 = func_002284D0(temp_s0);
    temp_s3 = func_00222010(temp_v0);
    func_00392EC4((s32) (sp + 0x20), 0, 0x10);
    M2C_FIELD(sp, f32 *, 0x20) = D_0052E984;
    func_00222458(temp_v0, (s32) (sp + 0x20));
    M2C_FIELD(temp_s3, s32 *, 0x44) = func_003480D0(D_00514080);
    M2C_FIELD(temp_s3, s32 *, 0x40) = func_00342F38(D_003EE430);
    func_002225C0(temp_v0, 1);
    func_00215F18((s32) arg0);
}
