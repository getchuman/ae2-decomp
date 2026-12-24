#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"

void func_001C9108(s32, f32);

void func_00319950(s32 arg0, s32 arg1) {
    f32 v = M2C_FIELD(arg1, f32 *, 0x3F0);

    if (v != 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x3E0) = float_mod(M2C_FIELD(arg1, f32 *, 0x3E0) + v, 6.2831851f);
        mat_copy_rows((Matrix *) 0x70003210, (Matrix *) (arg1 + 0x1B0));
        func_001C9108(0x70003250, M2C_FIELD(arg1, f32 *, 0x3E0));
        mat_mul((Matrix *) 0x70003210, (Matrix *) 0x70003210, (Matrix *) 0x70003250);
        mat_copy_rows((Matrix *) (arg1 + 0x1B0), (Matrix *) 0x70003210);
    }
}
