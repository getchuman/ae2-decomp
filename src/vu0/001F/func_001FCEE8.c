#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
f32 func_001A2C40(f32);
s32 func_00348A68(s32);

void func_001FCEE8(s16 arg0, u32 arg1) {
    u32 arg1_ = arg1;
    s32 info = M2C_FIELD(arg1_, s32 *, 0);
    s32 i;
    u32 step = M2C_FIELD(arg1_, s32 *, 0x18) / 4;
    s128 position;
    s32 matrix;
    for (i = 0; i < 4; i++) {
        s32 time = M2C_FIELD(arg1_, s32 *, 0x1C) - (step * i);
        if (0 > time) {
            break;
        }
        if (time <= M2C_FIELD(arg1_, s32 *, 0x14)) {
            f32 part = (time % M2C_FIELD(arg1_, s32 *, 0x18)) / ((f32) M2C_FIELD(arg1_, s32 *, 0x18));
            f32 t = time;
            f32 size = 0.7f;
            size = func_001A2C40((t * 0.1f) - 1.5707963f) * size;
            size *= func_001A2C40((t * 0.14f) - 1.5707963f);
            size += M2C_FIELD(info, f32 *, 0x30);
            size *= func_001A2C40((1.5707963f * part) - 1.5707963f);
            position = vec_add(M2C_FIELD(arg1_, s128 *, 0x30), vec_scale(M2C_FIELD(arg1_, s128 *, 0x40), M2C_FIELD(info, f32 *, 0x40) * part));
            matrix_push();
            matrix_identity();
            matrix_translate(position);
            matrix_align(M2C_FIELD(arg1_, s128 *, 0x40));
            matrix_scale(size);
            matrix = 0x50 + arg1_;
            mat_copy(matrix, matrix_top());
            matrix_pop();
            func_00348A68(0x50 + arg1_);
        }
    }
}
