#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00208258(void *, f32);

void func_00208588(s32 arg0, f32 fparg0) {
    void *temp_s0;

    temp_s0 = arg0 + 0x2E0;
    func_00208258(temp_s0, fparg0 * M2C_FIELD(temp_s0, f32 *, 8));
    M2C_FIELD(temp_s0, f32 *, 0x10) = -1.0f;
}
