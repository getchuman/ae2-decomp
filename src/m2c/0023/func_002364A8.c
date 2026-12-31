#include "common.h"

void func_00235F28(s32);
void func_00236448(s32);
void func_00239600(s32);
void window_kill(s32);

void func_002364A8(s32 arg0) {
#ifndef VERSION_SCPS_15025
    func_00239600(arg0);
#endif
    func_00235F28(arg0);
    func_00236448(arg0);
    window_kill(arg0 + 0x1D0);
    window_kill(arg0 + 0x1E0);
    window_kill(arg0 + 0x1F0);
}
