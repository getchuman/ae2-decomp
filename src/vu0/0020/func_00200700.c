#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern void *D_005365D4;
extern void *D_005365D8;

void *func_00200700(s128 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = D_005365D4;
    D_005365D4 = M2C_FIELD(temp_v0, void **, 0x28);
    M2C_FIELD(temp_v0, VecUnion *, 0x10).v = 0;
    M2C_MEMBER(temp_v0, s128 *, 0) = arg0;
    M2C_MEMBER(temp_v0, u32 *, 0x20) = arg1;
    M2C_FIELD(temp_v0, void **, 0x28) = (void *) D_005365D8;
    M2C_MEMBER(temp_v0, s32 *, 0x24) = 0;
    D_005365D8 = temp_v0;
    /* matching device: an empty loop keeps the copy of the result behind the stores. */
    do {
    } while (0);
    return temp_v0;
}
