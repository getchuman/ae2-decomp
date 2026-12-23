#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
f32 func_001A2C40(f32);
s32 func_001B7A88(s32, s128, f32);
s128 func_001C5F40(s128);
s128 func_00207D60(s32);
s128 func_00207D68(s32, s128);
void func_00208198(s32, s32);
s32 func_00281290(s128, s128);
s128 func_00281778(s32, f32);

extern M2C_UNK D_00503090[];
extern ScriptValue D_005030E0;
extern ScriptValue D_005030F0;

static inline s128 quat_from_axis(s128 axis, f32 angle) {
    __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)");
    __asm__ volatile("vsqd.xyzw $vf2,(--$vi14)");
    func_001C9060(angle * 0.5f);
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(axis));
    __asm__ volatile("vmuly.xyz $vf1,$vf2,$vf1y");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(axis));
    __asm__ volatile("vlqi.xyzw $vf2,($vi14++)");
    __asm__ volatile("vlqi.xyzw $vf1,($vi14++)");
    return axis;
}

s32 func_001D0890(s32 arg0, s32 arg1) {
    s128 hoisted;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f23;
    f32 height;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;

    if (M2C_FIELD(arg1, s32 *, 0x7C) == 1) {

    } else {
        temp_v0 = func_001C5F40(func_00207D60(M2C_FIELD(arg1, s32 *, 0x78)));
        func_00207D68(M2C_FIELD(arg1, s32 *, 0x78), temp_v0);
        hoisted = vec_only_y((5.0f));
        M2C_FIELD(arg1, s128 *, 0x20) = vec_add(temp_v0, hoisted);
        temp_v0_2 = (s128) 0;
        M2C_FIELD(arg1, s128 *, 0x40) = temp_v0_2;
        M2C_FIELD(arg1, s128 *, 0x30) = temp_v0;
        M2C_FIELD(arg1, s128 *, 0x50) = temp_v0_2;
        M2C_FIELD(arg1, s128 *, 0x60) = quat_from_axis(vec_axis_y(), random_unit() * 6.2831851f);
        M2C_FIELD(arg1, s32 *, 0x7C) = 1;
        M2C_FIELD(arg1, s32 *, 0x80) = 0;
        temp_v1 = func_00281290(D_005030E0.q, temp_v0);
        func_00281778(temp_v1, low_float(prot3w(temp_v0)));
        func_001B7A88(0x35, temp_v0, 1.0f);
    }
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x80);
    if (temp_v1 < 0x5A) {
        temp_f20 = 1.5707963f;
        height = func_001A2C40((f32) temp_v1 * temp_f20 * 0.011111111f) * 3.0f;
        height *= func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x80) * 0.2f) - temp_f20);
    } else {
        height = 0.0f;
    }
    temp_f20_2 = 1.5707963f;
    temp_f21 = 0.3f;
    height += (func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x80) * 0.063f) - temp_f20_2) * 1.5f);
    temp_f23 = func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x80) * 0.051f) - temp_f20_2) * temp_f21;
    temp_f20_3 = func_001A2C40(((f32) M2C_FIELD(arg1, s32 *, 0x80) * 0.073f) - temp_f20_2) * temp_f21;
    if (random_below(0x3C) == 0) {
        func_00281290(D_005030F0.q, func_00207D60(M2C_FIELD(arg1, s32 *, 0x78)));
    }
    matrix_push();
    matrix_identity();
    matrix_rotate_x(temp_f23);
    matrix_rotate_z(temp_f20_3);
    hoisted = vec_only_y((height));
    matrix_translate(hoisted);
    matrix_scale(0.75f);
    matrix_translate(M2C_FIELD((void *)D_00503090, s128 *, 0));
    func_00208198(M2C_FIELD(arg1, s32 *, 0x78), (s32) matrix_top());
    matrix_pop();
    M2C_FIELD(arg1, s32 *, 0x80) = (s32) (M2C_FIELD(arg1, s32 *, 0x80) + 1);
    return 1;
}
