#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

void func_00315028(f32 fparg0) {
    void *temp_v1;

    temp_v1 = M2C_FIELD(D_004D9EC8[0], void **, 0x84);
    M2C_FIELD(temp_v1, f32 *, 0x9C) = fparg0;
    M2C_FIELD(temp_v1, s32 *, 0x98) = 1;
    return;
}
