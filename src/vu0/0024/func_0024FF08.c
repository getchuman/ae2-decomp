#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0024FF08(s32 arg0, s32 arg1) {
    void *temp_a1;

    if (M2C_FIELD(arg0, s32 *, 0) == 0x70) {
        temp_a1 = M2C_FIELD(arg0, void **, 0x54);
        if (M2C_FIELD(temp_a1, s32 *, 0) == 0x6F) {
            M2C_FIELD(temp_a1, s128 *, 0x40) = vec_add(M2C_FIELD(temp_a1, s128 *, 0x40), M2C_FIELD(arg0, s128 *, 0x20));
        }
    }
}
