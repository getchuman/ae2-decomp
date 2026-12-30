#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_002C3258(s32);
void func_0029BC90(s32, s32, f32, s32);
extern s128 D_003DFF60[];

void func_001AC610(void) {
    D_003DFF60[11] = vec_scale(random_vector(), 0.01f);
    D_003DFF60[12] = vec_scale(random_vector(), 3.141592f);
    D_003DFF60[13] = vec_set(0.0f, 0.0f, -1.0f, 0.0f);
    D_003DFF60[14] = vec_set(-14.0f, 3.8f, 0.0f, 1.0f);
    D_003DFF60[15] = vec_set(-6.0f, 3.8f, -20.0f, 0.0f);
    func_0029BC90(func_002C3258(0), 0xEF, 1.0f, 0);
}
