#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0026DD40(s32);

void func_002C5D88(s32 arg0) {

    if (vec_is_nonzero((M2C_FIELD(arg0, s128 *, 0x520))) == 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s128 *, 0xA0) = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0xA0), (M2C_FIELD(arg0, s128 *, 0x520)));
block_2:
    func_0026DD40(arg0 + 0x70);
    return;
}
