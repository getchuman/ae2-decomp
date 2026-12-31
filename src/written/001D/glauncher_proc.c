#include "common.h"
#include "mmi.h"

s32 object_work(s32, s32);
void glauncher_create(s32, s32);
void glauncher_destroy(s32, s32);
void glauncher_step(s32, s32);
void func_00208E90(s32, s32);

s128 glauncher_proc(s32 arg0, s32 message) {
    s32 result = 0;
    s32 work = object_work(arg0, 0x18);

    switch (message) {
    case 1: glauncher_create(arg0, work); break;
    case 2: glauncher_destroy(arg0, work); break;
    case 5: glauncher_step(arg0, work); break;
    case 4: func_00208E90(*(s32 *) work, 1); break;
    }
    return ppacw_0b(ppacw_0b(result));
}
