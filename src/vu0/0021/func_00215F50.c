#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00215F18(s32);
s32 func_00222010(s32);
void func_00222458(s32, void *);
void func_002225C0(s32, s32);
s32 func_002284D0(s32);
void func_00228798(s32, s128);
Handle func_00228A40(s128);
Handle func_0024A150(void);
s32 func_00342F38(s128);
s32 func_003480D0(s128);
s32 func_00392EC4(void *, s32, s32);
extern s128 D_003EE430;
extern s128 D_00514070;
extern s128 D_00514080;

void func_00215F50(void *arg0) {
    Handle h, k;
    f32 vec[4];
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;

    h = func_00228A40(vec_unit_w());
    M2C_FIELD(arg0, Handle *, 0x2A0) = h;
    temp_s0 = arg0 + 0x2A0;
    k = func_0024A150();
    M2C_FIELD(arg0, Handle *, 0x2D0) = k;
    func_00228798(temp_s0, D_00514070);
    temp_v0 = func_002284D0(temp_s0);
    temp_s3 = func_00222010(temp_v0);
    func_00392EC4(vec, 0, 0x10);
    vec[0] = 1.5707963f;
    func_00222458(temp_v0, vec);
    M2C_FIELD(temp_s3, s32 *, 0x44) = func_003480D0(D_00514080);
    M2C_FIELD(temp_s3, s32 *, 0x40) = func_00342F38(D_003EE430);
    func_002225C0(temp_v0, 1);
    func_00215F18((s32) arg0);
}
