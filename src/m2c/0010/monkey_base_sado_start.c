#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
typedef struct { s32 w[4]; } Words4;
extern s128 D_004E6310;

s32 object_find(s128);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);

s32 monkey_base_sado_start(s32 arg0) {
    s32 sp[4];
    s32 owner;
    s32 work;
    s32 body;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    body = monkey_model(owner);
    *(Words4 *) sp = *(Words4 *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = object_find(M2C_FIELD(sp, AnyField *, 0).v);
    M2C_FIELD(work, s32 *, 4) = 0x20;
    body_set_motion(body, D_004E6310);
    return 1;
}
