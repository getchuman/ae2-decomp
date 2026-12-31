#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s128 func_001DDE58(s32);
s32 func_001DDE60(s32);
s32 func_001DDE68(s32);

s32 monkey_sub_launcher_move_start(s32 arg0) {
    struct Word { u8 value[4]; };
    /* Matching device: retain the parameter load from the stack copy. */
    union { struct Word bytes; volatile s32 value; } param;
    s32 first, second;
    s32 actor = func_001FEE58(arg0);

    param.bytes = *(struct Word *)func_001FEE58(arg0);
    first = func_001DDE68(param.value);
    second = param.value;
    M2C_FIELD(actor, s32 *, 0) = first;
    M2C_FIELD(actor, s32 *, 4) = func_001DDE60(second);
    M2C_FIELD(actor, s128 *, 0x10) = func_001DDE58(param.value);
    return 1;
}
