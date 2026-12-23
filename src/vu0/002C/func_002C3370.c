#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_002C6738(void);
extern M2C_UNK D_004D4220[];
extern f32 D_00531BF0;

s128 func_002C3370(void) {
    s128 value2;
    void *base_D_004D4220 = D_004D4220;
    s128 value1;

    if (0x27 == M2C_FIELD(base_D_004D4220, u32 *, 0x364)) {
        return vec_add_xyz(M2C_FIELD(func_002C6738(), s128 *, 0x10), pcpyld(pcpyud((s128) 0, (s128) 0), pextlw(D_00531BF0, (s128) 0)));
    }
    value2 = M2C_FIELD(base_D_004D4220, s128 *, 0x6A0);
    value1 = value2;
    return value1;
}
