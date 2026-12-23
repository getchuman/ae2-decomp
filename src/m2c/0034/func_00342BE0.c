#include "common.h"
#include "m2c_macros.h"

f32 func_0018CF68(s32, f32);

void func_00342BE0(s32 arg0, f32 fparg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x1C);
    *(f32 *)0x70000000 = func_0018CF68((s32) temp_a0, fparg0 / M2C_FIELD(temp_a0, f32 *, 0x24));
}
