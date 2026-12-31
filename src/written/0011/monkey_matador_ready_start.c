#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);

typedef struct { u8 bytes[4]; } Params;

s32 monkey_matador_ready_start(s32 arg0) {
    union { Params words; s32 value; } saved;
    s32 actor = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    M2C_FIELD(actor, s32 *, 0) = saved.value;
    return 1;
}
