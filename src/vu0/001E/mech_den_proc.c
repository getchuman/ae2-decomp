#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
s32 mech_den_create(s32, s32);
void mech_den_destroy(s32, s32);
s32 mech_den_step(s32, s32);
void mech_den_update(s32, s32);
s32 mech_den_on_hit(s32, s32);
void mech_den_draw(s32, s32);
void mech_den_message56(s32, s32);

s128 mech_den_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x110);
    switch (arg1) {
    case 0x1:
        var_s2 = mech_den_create(arg0, temp_a1);
        break;
    case 0x2:
        mech_den_destroy(arg0, temp_a1);
        break;
    case 0x5:
        var_s2 = mech_den_step(arg0, temp_a1);
        break;
    case 0x7:
        mech_den_update(arg0, temp_a1);
        break;
    case 0x4:
        mech_den_draw(arg0, temp_a1);
        break;
    case 0x8:
        var_s2 = mech_den_on_hit(arg0, temp_a1);
        break;
    case 0x38:
        mech_den_message56(arg0, temp_a1);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
