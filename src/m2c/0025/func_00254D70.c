#include "common.h"

s32 window_exists(s32);
void cnt_down_send_req_kill(s32);

void func_00254D70(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3AD30;
    if (window_exists(temp_s0) != 0) {
        cnt_down_send_req_kill(temp_s0);
    }
}
