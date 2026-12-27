#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
void func_001E4540(s32);
s32 func_001FE670(s32);
s32 func_001FEE50(s32);

s32 func_00105F70(s32 arg0) {
    struct Word { u8 value[4]; };
    /* Matching device: retain the parameter load from the stack copy. */
    volatile union { struct Word bytes; s32 value; } param;
    s32 owner = func_001FE670(func_001FEE50(arg0));
    s32 value;
    s32 actor = func_001FEE58(arg0);

    param.bytes = *(struct Word *)func_001FEE58(arg0);
    M2C_FIELD(actor, s128 *, 0x20) = 0;
    value = param.value;
    M2C_FIELD(actor, s32 *, 0x30) = 0;
    M2C_FIELD(actor, s32 *, 0x34) = value;
    func_001E4540(owner);
    return 1;
}
