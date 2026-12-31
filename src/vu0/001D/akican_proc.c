#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

s32 func_001CF628(s32, s32);
void akican_destroy(s32, s32);
s32 akican_step(s32, s32);
s32 func_001D11F0(s32, s32);
void akican_update(s32, s32);
s32 object_work(s32, s32);
void func_00208E90(s32, s32);

s128 akican_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x90);
    switch (arg1) {
    case 1:
        var_v0 = func_001CF628(arg0, temp_a1);
block_9:
        var_s2 = var_v0;
        break;
    case 2:
        akican_destroy(arg0, temp_a1);
        break;
    case 7:
        akican_update(arg0, temp_a1);
        break;
    case 4:
        func_00208E90(M2C_FIELD(temp_a1, s32 *, 0x78), 0);
        break;
    case 5:
        var_v0 = akican_step(arg0, temp_a1);
        goto block_9;
    case 8:
        var_v0 = func_001D11F0(arg0, temp_a1);
        goto block_9;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
