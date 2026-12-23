#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0017C7A0(s128, s32);

void func_00139B88(s32 arg0, s128 arg1) {
    s128 temp_v1;

    temp_v1 = vec_normalize(vec_with_y(arg1, 0.0f));
    if (vec_x(vec_length(temp_v1)) > 0.0f) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s128 *, 0) = temp_v1;
    }
    func_0017C7A0(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s128 *, 0), 2);
}
