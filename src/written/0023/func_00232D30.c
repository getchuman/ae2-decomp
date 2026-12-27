#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001C91E8(Matrix *, f32);
void func_00232BD0(s32, s32, f32, f32, f32, f32);
extern s128 D_00489030[];
extern s128 D_004890B0[];

/* Retail initializes both vectors to zero. The divisions below use these values
   on the EE and the line drawing function is a stub. */
void func_00232D30(s32 object, u16 shape, f32 angle, f32 x, f32 y, f32 scale) {
    VecUnion screen, dimensions;
    Matrix rotation, translation, transform, size;
    VecUnion a, b;
    s32 count;
    s32 i;

    mat_set_scale(&size, scale);
    screen.v = 0;
    dimensions.v = 0;
    count = shape == 1 ? 8 : 4;
    screen.f[0] *= 512.0f;
    screen.f[1] *= 480.0f;
    dimensions.f[0] *= 512.0f;
    dimensions.f[1] *= 480.0f;

    mat_set_scale(&translation, 1.0f);
    translation.f[3][0] = x * dimensions.f[0];
    translation.f[3][1] = y * dimensions.f[1];
    translation.f[3][2] = 0.0f;
    mat_set_scale(&rotation, 1.0f);
    func_001C91E8(&rotation, angle);
    mat_mul(&rotation, &rotation, &size);
    mat_mul(&transform, &translation, &rotation);

    for (i = 0; i < count - 1; i++) {
        if (shape == 1) {
            a.v = mat_apply(&transform, D_00489030[i]);
            b.v = mat_apply(&transform, D_00489030[i + 1]);
        } else {
            a.v = mat_apply(&transform, D_004890B0[i]);
            b.v = mat_apply(&transform, D_004890B0[i + 1]);
        }
        a.f[0] /= dimensions.f[0];
        a.f[1] /= dimensions.f[1];
        b.f[0] /= dimensions.f[0];
        b.f[1] /= dimensions.f[1];
        func_00232BD0(object, 0x80FFFFFF, a.f[0], a.f[1], b.f[0], b.f[1]);
    }
}
