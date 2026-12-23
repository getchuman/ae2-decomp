#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

f32 func_001A2C40(f32);
void func_00208198(s32, s32);
extern f32 D_0052E3E4;
extern f32 D_0052E3E8;

void func_001E7BA8(s32 arg0) {
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, void **, 0);
    matrix_push();
    matrix_identity();
    if (M2C_FIELD(arg0, s32 *, 0x1C0) != 0) {
        matrix_multiply(arg0 + 0x140);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x204) & 4)) {
        matrix_rotate_z(M2C_FIELD(temp_s2, f32 *, 0x88) * func_001A2C40(((D_0052E3E4 / (f32) M2C_FIELD(temp_s2, s32 *, 0x8C)) * (f32) M2C_FIELD(arg0, s32 *, 0x1C4)) - D_0052E3E8));
    }
    matrix_scale(M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x54));
    func_00208198(M2C_FIELD(arg0, s32 *, 0x88), (s32) matrix_top());
    matrix_pop();
}
