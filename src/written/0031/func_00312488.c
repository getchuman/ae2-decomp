#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_001A2C40(f32);
f32 func_001A2D50(f32);
void func_001C9108(s32, f32);
void func_001C91E8(s32, f32);

s32 func_00312488(s32 arg0, s32 arg1) {
    VecUnion offset;
    VecUnion delta;
    f32 temp_f0;
    f32 amplitude;
    f32 var_f0;
    f32 angle;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 pitch;
    s32 object;
    f32 height;

    object = arg1;
    if (!(M2C_FIELD(object, s32 *, 0x2E4) & 4)) {
        return 0;
    }
    mat_identity((void *) 0x70003210);
    M2C_FIELD(&offset, s128 *, 0) = vec_unit_w();
    temp_f0 = M2C_FIELD(object, f32 *, 0x3D8) + M2C_FIELD(object, f32 *, 0x3CC);
    M2C_FIELD(object, f32 *, 0x3D8) = temp_f0;
    if (3.1415926f < temp_f0) {
        M2C_FIELD(object, f32 *, 0x3D8) = 0.0f;
        M2C_FIELD(object, f32 *, 0x3C8) = (f32) (M2C_FIELD(object, f32 *, 0x3C8) * 0.7f);
    }
    temp_f0 = func_001A2C40(M2C_FIELD(object, f32 *, 0x3D8) - 1.5707963f);
    amplitude = M2C_FIELD(object, f32 *, 0x3C8);
    offset.f[1] = -amplitude * temp_f0;
    if (amplitude < 0.1f) {
        M2C_FIELD(object, f32 *, 0x3C8) = 0.0f;
        M2C_FIELD(object, s32 *, 0x2E4) = (s32) (M2C_FIELD(object, s32 *, 0x2E4) & ~4);
    }
    if (M2C_FIELD(object, s32 *, 0x2BC) & 4) {
        delta.v = vec_sub(M2C_MEMBER(M2C_FIELD(object, void **, 0x2F0), s128 *, 0x10), M2C_FIELD(object, s128 *, 0));
        var_f20 = delta.f[2];
        delta.f[1] = 100.0f;
        var_f21 = 0.0f;
        angle = 1.5707963f;
        if (var_f20 != var_f21) {
            angle = func_001A2D50(100.0f / var_f20);
            if (var_f20 < var_f21) {
                angle += 3.1415926f;
            }
        }
        var_f20 = delta.f[0];
        var_f22 = 0.0f;
        height = delta.f[1];
        pitch = 1.5707963f - angle;
        if (var_f20 == var_f22) {
            angle = 1.5707963f;
            if (height < var_f22) {
                angle = -1.5707963f;
            }
        } else {
            angle = func_001A2D50(height / var_f20);
            if (var_f20 < 0.0f) {
                if (height < var_f22) {
                    var_f0 = -3.1415926f;
                    angle += var_f0;
                } else {
                    var_f0 = 3.1415926f;
                    angle += var_f0;
                }
            }
        }
        var_f21 = 1.5707963f;
        var_f20 = angle - var_f21;
        var_f22 = 0.1f;
        var_f20 *= var_f22;
        var_f22 *= pitch;
        func_001C91E8(0x70003290, var_f20 * (func_001A2C40(M2C_FIELD(object, f32 *, 0x3D8) - var_f21) * M2C_FIELD(object, f32 *, 0x3C8)));
        func_001C9108(0x70003250, var_f22 * (func_001A2C40(M2C_FIELD(object, f32 *, 0x3D8) - var_f21) * M2C_FIELD(object, f32 *, 0x3C8)));
        mat_mul((void *) 0x70003210, (void *) 0x70003290, (void *) 0x70003250);
    }
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = offset.v;
    mat_copy((void *) (object + 0x1B0), (void *) 0x70003210);
    return 1;
}
