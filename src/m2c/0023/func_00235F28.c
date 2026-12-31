#include "common.h"
#include "handle.h"

s32 window_exists(s32);
void func_0024A048(Handle);

void func_00235F28(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x190;
    if (window_exists(temp_s0) != 0) {
        func_0024A048(*(Handle *) temp_s0);
    }
}
