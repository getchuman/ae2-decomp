#include "common.h"
#include "m2c_macros.h"

extern void *D_00536534;
extern void *D_00536538;

s32 func_001DA000(void) {
    void *temp_v0;
    void *temp_v1;

    temp_v1 = D_00536538;
    temp_v0 = temp_v1;
    D_00536538 = M2C_FIELD(temp_v1, void **, 0x48);
    M2C_FIELD(temp_v1, void **, 0x48) = (void *) D_00536534;
    D_00536534 = temp_v1;
    return (s32) temp_v0;
}
