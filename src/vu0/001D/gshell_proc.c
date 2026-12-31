#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

void object_set_position(s32, s128);
s32 object_work(s32, s32);
void gshell_create(s32, s32);
void gshell_destroy(s32, s32);
s32 gshell_step(s32, s32);
s128 body_place(s32);
void func_00208E90(s32, s32);

s128 gshell_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x40);
    switch (arg1) {
    case 1:
        gshell_create(arg0, temp_a1);
        break;
    case 2:
        gshell_destroy(arg0, temp_a1);
        break;
    case 5:
        var_s2 = gshell_step(arg0, temp_a1);
        break;
    case 7:
        object_set_position(arg0, body_place(M2C_FIELD(temp_a1, s32 *, 0)));
        break;
    case 4:
        func_00208E90(M2C_FIELD(temp_a1, s32 *, 0), 0);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
