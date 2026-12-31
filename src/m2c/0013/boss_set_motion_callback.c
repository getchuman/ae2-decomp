#include "common.h"

void func_00138358(s32, s32, s32);
s32 object_work(s32, s32);

void boss_set_motion_callback(s32 arg0, s32 arg1) {
    func_00138358(arg0 + 0x220, arg1, object_work(*(s32 *)arg0, 0));
}
