#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
#include "version.h"
typedef struct { s32 w[4]; } Words4;

s32 func_001C5530(s32, s32, s128);
s32 object_find(s128);
s32 func_001DA6F8(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));

s32 monkey_base_bed_start(s32 arg0) {
    s32 sp[4];
    s32 owner;
    s32 work;
    s32 c;
    s32 t;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    c = monkey_get_profile(owner);
    *(Words4 *) sp = *(Words4 *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = func_001DA6F8(object_find(M2C_FIELD(sp, AnyField *, 0).v));
    t = func_001DA6F8(object_find(M2C_FIELD(c, s128 *, 0)));
    M2C_FIELD(work, s32 *, 4) = t;
    func_001C5530(2, t, M2C_FIELD(c, s128 *, 0));
    M2C_FIELD(work, s32 *, 0x10) = FRAMES_DOWN(0x230);
    M2C_FIELD(work, s32 *, 8) = 0;
    M2C_FIELD(work, s32 *, 0xC) = 0;
    M2C_FIELD(work, s32 *, 0x14) = 0;
    M2C_FIELD(work, s32 *, 0x18) = 0;
    return 1;
}
