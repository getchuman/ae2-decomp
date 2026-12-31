#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
typedef struct { s32 w[4]; } Words4;

s128 func_001DA980(s32, s32, s128);
s32 func_001DA600(s32);
s32 object_find(s128);
s32 monkey_id(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);

s32 monkey_base_flyer_start(s32 arg0) {
    s32 sp[4];
    s32 owner;
    s32 work;
    s32 d;
    s32 t;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    d = monkey_id(owner);
    *(Words4 *) sp = *(Words4 *) func_001FEE58(arg0);
    t = func_001DA600(object_find(M2C_FIELD(sp, AnyField *, 0).v));
    M2C_FIELD(work, s32 *, 0) = t;
    func_001DA980(t, 0x37, pcpyld(0, d));
    func_001FE640(owner, 0, 0);
    M2C_FIELD(work, s32 *, 4) = 0;
    M2C_FIELD(work, s32 *, 8) = 0;
    return 1;
}
