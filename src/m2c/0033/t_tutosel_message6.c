#include "common.h"

s128 window_close(s32);
s32 window_exists(s32);
void func_0032F078(s32);
s32 func_0033A018(s32, s32);

s128 t_tutosel_message6(s32 arg0, s32 arg1, s128 arg2) {

    if (0 != func_0033A018(arg0, arg1)) {
        if (window_exists((arg1 + 0x400)) != 0) {
            window_close((arg1 + 0x400));
        }
        func_0032F078(arg1 + 0x3E0);
    }
    return 0;
}
