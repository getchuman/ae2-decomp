#include "common.h"

void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);
s32 t_tutosel_menu(s32, s32, s32);

s128 t_tutosel_step(s32 arg0, s32 arg1, s128 unused) {
    s32 value1;
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    value1 = func_0033BA90(arg0, arg1);
    if (!(!(0x1E & value1))) {
        return 0;
    }
    func_0033C378(arg1, (s32) t_tutosel_menu, arg1);
    return 0;
}
