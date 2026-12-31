#include "common.h"
#include "m2c_macros.h"

/* Identity accessor in the retail executable. */
s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[4]; } Params;

s32 monkey_base_matador_start(s32 arg0) {
    union { Params words; s128 q[1]; } saved;
    s128 tmp2;
    s32 actor = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    M2C_FIELD(actor, s32 *, 0x24) = 0;
    /* Preserve the order of the quadword load and word clears. */
    tmp2 = *(s128 *)&saved.q[0];
    M2C_FIELD(actor, s32 *, 0x20) = 0;
    M2C_FIELD(actor, s128 *, 0) = tmp2;
    return 1;
}
