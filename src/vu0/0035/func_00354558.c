#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002C3208(void);
void func_00354048(s32, s32);

void func_00354558(s32 arg0, s32 arg1) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x7210);
    if (M2C_FIELD(temp_s1, f32 *, 0x14) < vec_x(vec_distance(M2C_FIELD(func_002C3208(), s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x140)))) {
        func_00354048(arg0, 9);
    }
}
