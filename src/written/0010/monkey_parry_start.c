#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 monkey_model(s32);
s128 body_place(s32);

typedef struct { s32 w[12]; } Params;

s32 monkey_parry_start(s32 arg0) {
    union { Params words; s128 q[3]; } saved;
    s32 owner = monkey_task_owner(arg0);
    s32 tmp0;
    s128 tmp1;
    s32 tmp2;
    s32 tmp3;
    s32 actor = func_001FEE58(arg0);
    s32 motion = monkey_model(owner);

    saved.words = *(Params *)func_001FEE58(arg0);
    tmp0 = saved.words.w[0];
#ifdef VERSION_SCES_50885
    M2C_FIELD(actor, s32 *, 0x34) = tmp0;
    tmp1 = saved.q[1];
    tmp2 = saved.words.w[8];
    tmp3 = saved.words.w[1];
    M2C_FIELD(actor, s32 *, 0x38) = FRAMES_DOWN(tmp3);
    M2C_FIELD(actor, s128 *, 0x10) = tmp1;
    M2C_FIELD(actor, s32 *, 0x30) = tmp2;
#else
    tmp1 = saved.q[1];
    M2C_FIELD(actor, s32 *, 0x34) = tmp0;
    tmp2 = saved.words.w[8];
    tmp3 = saved.words.w[1];
    M2C_FIELD(actor, s128 *, 0x10) = tmp1;
    M2C_FIELD(actor, s32 *, 0x30) = tmp2;
    M2C_FIELD(actor, s32 *, 0x38) = tmp3;
#endif
    M2C_FIELD(actor, s128 *, 0) = body_place(motion);
    M2C_FIELD(actor, s32 *, 0x44) = 0;
    return 1;
}
