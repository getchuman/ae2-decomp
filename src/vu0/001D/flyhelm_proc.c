#include "common.h"
#include "mmi.h"

s32 flyhelm_create(s32, s32);
void func_001D9070(s32, s32);
s32 flyhelm_step(s32, s32);
void flyhelm_update(s32, s32);
void flyhelm_draw(s32, s32);
s32 object_work(s32, s32);

s128 flyhelm_proc(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 var_s3;

    var_s3 = 0;
    temp_s2 = object_work(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_s3 = flyhelm_create(arg0, temp_s2);
        break;
    case 2:
        func_001D9070(arg0, temp_s2);
        /* fallthrough */
    case 5:
        var_s3 = flyhelm_step(arg0, temp_s2);
        break;
    case 7:
        flyhelm_update(arg0, temp_s2);
        break;
    case 4:
        flyhelm_draw(arg0, temp_s2);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s3));
}
