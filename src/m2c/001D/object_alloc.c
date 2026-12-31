#include "common.h"
#include "m2c_macros.h"

extern void *D_00536544;
extern void *D_00536548;

s32 object_alloc(void) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_00536548;
    temp_v0 = temp_v1;
    D_00536548 = M2C_FIELD(temp_v1, void **, 0x98);
    M2C_FIELD(temp_v1, void **, 0x98) = (void *) D_00536544;
    D_00536544 = temp_v1;
    M2C_FIELD(temp_v1, s32 *, 0) = 0;
    return (s32) temp_v0;
}
