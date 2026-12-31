#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { u8 bytes[4]; } Params;

s32 monkey_alert_start(s32 arg0) {
    union { Params words; s32 value; } saved;
    s32 tmp1;
    /* Volatile accesses preserve retail load and store order. */
    s32 actor = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    tmp1 = saved.value;
    M2C_FIELD(actor, volatile s32 *, 0xC) = -1;
    M2C_FIELD(actor, s32 *, 4) = tmp1;
    M2C_FIELD(actor, volatile s32 *, 8) = -1;
    return 1;
}
