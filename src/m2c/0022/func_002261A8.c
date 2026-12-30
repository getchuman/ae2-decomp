#include "common.h"
#include "handle.h"

s32 func_00249F10();
void func_0024A048(s32);

void func_002261A8(Handle handle) {
    if (func_00249F10((s32) &handle) != 0) {
        func_0024A048((s32) &handle);
    }
}
