#include "common.h"
#include "m2c_macros.h"

s64 func_0019FAE8(s32);
extern M2C_UNK D_003DD270[];

void func_00270160(void) {
    void *base_D_003DD270;
    base_D_003DD270 = D_003DD270;
    M2C_FIELD(base_D_003DD270, f32 *, 8) = (f32) 0.57735f;
    M2C_FIELD(base_D_003DD270, f32 *, 0xC) = (f32) 0.57735f;
    func_0019FAE8(0);
}
