#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[4]; } Words;

s32 monkey_inst_start(s32 arg0) {
    union { Words words; s128 q[1]; } params;
    s32 actor = func_001FEE58(arg0);

    params.words = *(Words *)func_001FEE58(arg0);
    if (vec_is_zero(params.q[0])) return 2;
    M2C_FIELD(actor, s128 *, 0) = params.q[0];
    return 1;
}
