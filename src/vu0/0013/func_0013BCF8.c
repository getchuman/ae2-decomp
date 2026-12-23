#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0017CAC8(s128, f32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);

void func_0013BCF8(s32 arg0) {
    s128 temp_a1;

    temp_a1 = vec_add(M2C_FIELD(arg0, s128 *, 0x10), func_0017CAC8(vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0x48), M2C_FIELD(arg0, f32 *, 0x44), 1.0f), M2C_FIELD(arg0, f32 *, 0x40)));
    M2C_FIELD(arg0, s128 *, 0x20) = temp_a1;
    func_0026FCD8(M2C_FIELD(arg0, s32 *, 4), temp_a1);
    func_0026FD40(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s128 *, 0x10));
}
