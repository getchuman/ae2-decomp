#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *object_work();
s32 mech_den_arm_create();
M2C_UNK mech_den_arm_destroy();
M2C_UNK mech_den_arm_update();
M2C_UNK mech_den_arm_message6();
s32 mech_den_arm_on_hit();
s32 mech_den_arm_message18();
s32 mech_den_arm_message55();
M2C_UNK func_00208E90();

s128 mech_den_arm_proc(s32 arg0, s32 arg1) {
    s32 w = object_work(arg0, 0x40);
    s128 r = 0;
    s32 x;
    switch (arg1) {
    case 1: x = mech_den_arm_create(arg0, w); goto real;
    case 2: mech_den_arm_destroy(arg0, w); break;
    case 7: mech_den_arm_update(arg0, w); break;
    case 4: func_00208E90(M2C_FIELD(w, s32 *, 8), 0); break;
    case 6: mech_den_arm_message6(arg0, w); break;
    case 8: x = mech_den_arm_on_hit(arg0, w); goto real;
    case 0x12: x = mech_den_arm_message18(arg0, w); goto real;
    case 0x37: x = mech_den_arm_message55(arg0, w);
    real:
        r = ppacw_0b(ppacw_0b(x));
        break;
    }
    return r;
}
