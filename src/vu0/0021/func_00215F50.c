#include "common.h"
#include "handle.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00215F18(s32);
s32 auto_model_get(s32);
void func_00222458(s32, void *);
void func_002225C0(s32, s32);
s32 func_002284D0(s32);
void point_send_set_name(s32, s128);
Handle point_make(s128);
Handle window_none(void);
s32 motion_find(s128);
s32 model_find(s128);
s32 memset(void *, s32, s32);
extern s128 D_003EE430;
extern s128 D_00514070;
extern s128 D_00514080;

void func_00215F50(void *arg0) {
    Handle h, k;
    f32 vec[4];
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_v0;

    h = point_make(vec_unit_w());
    M2C_FIELD(arg0, Handle *, 0x2A0) = h;
    temp_s0 = arg0 + 0x2A0;
    k = window_none();
    M2C_FIELD(arg0, Handle *, 0x2D0) = k;
    point_send_set_name(temp_s0, D_00514070);
    temp_v0 = func_002284D0(temp_s0);
    temp_s3 = auto_model_get(temp_v0);
    memset(vec, 0, 0x10);
    vec[0] = 1.5707963f;
    func_00222458(temp_v0, vec);
    M2C_FIELD(temp_s3, s32 *, 0x44) = model_find(D_00514080);
    M2C_FIELD(temp_s3, s32 *, 0x40) = motion_find(D_003EE430);
    func_002225C0(temp_v0, 1);
    func_00215F18((s32) arg0);
}
