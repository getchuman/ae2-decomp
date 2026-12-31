#include "common.h"

s32 t_saveload_menu(s32, s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);

s128 t_saveload_step(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    if (!(!(func_0033BA90(arg0, arg1) & 0x1E))) {
        return 0;
    }
    func_0033C378(arg1, (s32) t_saveload_menu, arg1);
    return 0;
}
