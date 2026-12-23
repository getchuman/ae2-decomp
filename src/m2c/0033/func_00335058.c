#include "common.h"

void func_00350D78(s32);

void func_00335058(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    if (temp_v0 >= 0) {
        func_00350D78(temp_v0);
        *(s32 *)arg0 = -1;
    }
}
