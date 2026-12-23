#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_00281BA0(s32, f32, f32);
void func_00281EC8(s32, s32);

void func_001E0EB0(s32 arg0, s128 arg1) {
    matrix_push();
    matrix_identity();
    matrix_translate(arg1);
    if (M2C_FIELD(arg0, s32 *, 4) == 4) {
        func_00281BA0(M2C_FIELD(arg0, s32 *, 0), 1.0f, 1.0f);
    } else {
        func_00281BA0(M2C_FIELD(arg0, s32 *, 0), 0.1f, 1.0f);
    }
    func_00281EC8(M2C_FIELD(arg0, s32 *, 0), (s32) matrix_top());
    matrix_pop();
}
