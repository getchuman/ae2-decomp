#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_004E6F30[];
extern s128 D_004E6F40[];
extern s128 D_004E6F50[];
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_model(s32);
s32 func_001E1440(s32);
s128 func_001DA710(s32);
void monkey_anim(s32, s128, s32, s32);
s128 body_place(s32);
s32 effect_make(s128, s128);

s32 monkey_wizard_teleport_start(s32 arg0) {
    s32 sp[4];
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 obj = monkey_model(owner);
    M2C_FIELD(work, s128 *, 0) = func_001DA710(func_001E1440((s32) sp));
    monkey_anim(arg0, D_004E6F30[0], 0, 0);
    effect_make(D_004E6F40[0], body_place(obj));
    effect_make(D_004E6F50[0], M2C_FIELD(work, s128 *, 0));
    M2C_FIELD(work, s32 *, 0x10) = 0;
    return 0;
}
