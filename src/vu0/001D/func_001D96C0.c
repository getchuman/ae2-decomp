#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
extern s128 D_00504E50;
extern s128 D_00504E60;
//(k) M2C_FIELD(((G *) &D_003B20A0)->path + (M2C_FIELD(((G *) &D_003B20A0)->path + M2C_FIELD(((G *) &D_003B20A0)->path, s32 *, 0x884) * 4, s32 *, 0x800) + (k)) * 0x10, s128 *, 0)
static inline f32 VEC_X(s128 v) {
    VecUnion u;

    u.v = v;
    return u.f[0];
}

s128 func_001DA888(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_00281290(s128, s128);
s32 func_00342F38(s128);
s32 func_003480D0(s128);

void func_001D96C0(s32 arg0, s32 arg1) {
    s128 to = script_arg(0);
    s128 at = script_arg(1);
    f32 size = low_float(script_arg(2));

    M2C_FIELD(arg1, s128 *, 0x160) = M2C_FIELD(arg1, s128 *, 0x140) = func_001DA888(arg0);
    M2C_FIELD(arg1, s128 *, 0x170) = to;
    M2C_FIELD(arg1, s128 *, 0x150) = vec_unit_w();
    M2C_FIELD(arg1, s128 *, 0x180) = quat_axis_angle(vec_random(), 0.4f);
    M2C_FIELD(arg1, s32 *, 0x194) = VEC_X(vec_distance(M2C_FIELD(arg1, s128 *, 0x140), M2C_FIELD(arg1, s128 *, 0x170))) * 0.33333332f;
    M2C_FIELD(arg1, s32 *, 0x4C) = 7;
    M2C_FIELD(arg1, f32 *, 0x190) = size;
    M2C_FIELD(arg1, s32 *, 0x198) = 0;
    M2C_FIELD(arg1, s32 *, 0x44) = func_003480D0(at);
    M2C_FIELD(arg1, s32 *, 0x40) = func_00342F38(at);
    M2C_FIELD(arg1, s32 *, 0x48) = 0;
    func_001B7A88(0x1E0, M2C_FIELD(arg1, s128 *, 0x140), 5.0f);
    func_001B7A88(0x171, M2C_FIELD(arg1, s128 *, 0x140), 5.0f);
    func_00281290(D_00504E50, M2C_FIELD(arg1, s128 *, 0x140));
    func_00281290(D_00504E60, M2C_FIELD(arg1, s128 *, 0x140));
}
