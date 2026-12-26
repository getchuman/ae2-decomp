#include "common.h"
#include "m2c_macros.h"
#include "matrix_translate_split.h"

f32 func_001A2C40(f32);
void func_002081F8(s32, s32);

void func_001E7FD8(s32 arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0);
    matrix_push();
    matrix_identity();
    if (M2C_FIELD(arg0, s32 *, 0x1C0) != 0) {
        matrix_multiply((void *)(arg0 + 0x180));
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x204) & 4)) {
        f32 period = (f32) M2C_FIELD(temp_s1, s32 *, 0x84);
        f32 time = (f32) M2C_FIELD(arg0, s32 *, 0x1C4);
        f32 y = M2C_FIELD(temp_s1, f32 *, 0x80) * func_001A2C40(6.2831853f / period * time - 1.5707963f);
        matrix_translate_split(vec_scale(vec_axis_y(), y));
    }
    func_002081F8(M2C_FIELD(arg0, s32 *, 0x88), (s32) matrix_top());
    matrix_pop();
}
