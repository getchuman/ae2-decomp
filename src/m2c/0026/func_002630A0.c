#include "common.h"
#include "handle.h"

s32 func_00249F10(s32);
void func_0024A048(Handle);

void func_002630A0(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0xA0;
    if (func_00249F10(temp_s0) != 0) {
        func_0024A048(*(Handle *) temp_s0);
    }
}
