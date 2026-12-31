#include "common.h"

void func_001DDFB8(s32);
s32 func_001FEE58(s32);

void monkey_base_launcher_end(s32 arg0) {
    s32 temp_v1;

    temp_v1 = *(s32 *)func_001FEE58(arg0);
    if (temp_v1 != 0) {
        func_001DDFB8(temp_v1);
    }
}
