#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001B9958(s32, f32, f32);
void func_001E0EB0(s32, s128);
s128 func_00207D60(s32);
void *func_002087A8(s32);
void func_00208E90(s32, s32);

void func_001C3410(s32 object) {
    s128 matrix[4];
    /* Matching device: use a0 and v1 for the first two basis vectors. */
    register s128 right __asm__("$4");
    s128 position;
    s128 translation;
    s128 origin;
    s128 forward;
    s128 scaled;
    register s128 high __asm__("$2");
    register s128 up __asm__("$3");

    func_00208E90(M2C_FIELD(object, s32 *, 0x40), 0);
    origin = mat_apply(func_002087A8(M2C_FIELD(object, s32 *, 0x48)), vec_unit_w());
    position = vec_with_y(origin, low_float(prot3w(func_00207D60(M2C_FIELD(object, s32 *, 0x40)))));
    scaled = vec_scale(M2C_FIELD(object, s128 *, 0x70), 1.1f);
    high = ppacw(0.0f, scaled);
    high = prot3w(high);
    up = pcpyld(high, scaled);
    right = ppacw_0b(1.0f);
    right = ppacw_0b(right);
    /* Keep the upper half live in v0 through the second pack. */
    __asm__("" : : "r"(high));
    matrix[1] = up;
    matrix[0] = right;
    forward = vec_cross(right, up);
    matrix[2] = forward;
    matrix[2] = vec_normalize(forward);
    translation = vec_with_w(position, 1.0f);
    matrix[3] = translation;
    func_001B9958((s32) matrix, 4.0f, 0.4f);
    func_001E0EB0(object + 0x4C, mat_apply(func_002087A8(M2C_FIELD(object, s32 *, 0x44)), vec_unit_w()));
}
