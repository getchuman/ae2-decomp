#include "common.h"
#include "handle.h"

s32 window_exists();
void func_0024A048(Handle);

void func_002261A8(Handle handle) {
    if (window_exists((s32) &handle) != 0) {
        func_0024A048(handle);
    }
}
