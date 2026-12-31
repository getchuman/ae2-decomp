#include "common.h"
#include "m2c_macros.h"
#include "handle.h"

void func_002153C8(s32, s32);
s32 auto_model_get(s32);
void func_00222458(s32, s32);
void func_002225C0(s32, s32);
void func_002228B8(s32, f32);
f32 random_fraction_signed(void);
s32 func_002284D0(s32);
void point_send_set_name(s32, s128);
HandleWide point_make(s128);
s32 motion_find(s128);
s32 model_find(s128);
s32 memset(s32, s32, s32);
extern s128 D_003EE3D0;
extern s128 D_00513FB0;
extern s128 D_00513FC0;

void func_00214BF8(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    HandleWide h;
    f32 r[4];
    s32 p;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    h = point_make(arg2);
    { s64 a = h.id, b = h.index; M2C_FIELD(arg0, HandleWide *, 0x10).id = a; M2C_FIELD(arg0, HandleWide *, 0x10).index = b; }
    point_send_set_name(arg0 + 0x10, D_00513FB0);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg3;
    M2C_FIELD(arg0, s128 *, 0x30) = arg2;
    func_002153C8(arg0, 0x123);
    M2C_FIELD(arg0, s32 *, 0x40) = func_002284D0(arg0 + 0x10);
    p = auto_model_get(M2C_FIELD(arg0, s32 *, 0x40));
    func_002225C0(M2C_FIELD(arg0, s32 *, 0x40), 1);
    memset((s32) r, 0, 0x10);
    r[0] = 1.5707963f;
    func_00222458(M2C_FIELD(arg0, s32 *, 0x40), (s32) r);
    M2C_FIELD(p, s32 *, 0x44) = model_find(D_00513FC0);
    M2C_FIELD(p, s32 *, 0x40) = motion_find(D_003EE3D0);
    func_002228B8(M2C_FIELD(arg0, s32 *, 0x40), random_fraction_signed() * 0.2f + 1.0f);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}
