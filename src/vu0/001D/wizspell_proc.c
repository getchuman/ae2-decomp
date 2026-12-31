#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
s32 func_001DD7A8(s32, s32);
void wizspell_destroy(s32, s32);
s32 wizspell_step(s32, s32);
s32 func_001DDC60(s32, s32);

s128 wizspell_proc(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 var_s2;
    s32 var_v0;

    var_s2 = 0;
    temp_a1 = object_work(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_v0 = func_001DD7A8(arg0, temp_a1);
block_12:
        var_s2 = var_v0;
        break;
    case 2:
        wizspell_destroy(arg0, temp_a1);
        break;
    case 5:
        var_v0 = wizspell_step(arg0, temp_a1);
        goto block_12;
    case 7:
        var_v0 = func_001DDC60(arg0, temp_a1);
        goto block_12;
    }
    return ppacw_0b(ppacw_0b(var_s2));
}
