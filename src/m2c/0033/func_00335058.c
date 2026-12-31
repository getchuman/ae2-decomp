#include "common.h"

void model_pack_close(s32);

void func_00335058(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    if (temp_v0 >= 0) {
        model_pack_close(temp_v0);
        *(s32 *)arg0 = -1;
    }
}
