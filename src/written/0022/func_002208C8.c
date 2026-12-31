#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "pair64.h"

Pair64 mc_command_send_command(s128);
s32 mc_command_send_sync(s32);
void func_002201A8(s32, s32);
void func_00220868(s32);
void window_close(void *);
s32 window_exists(Handle *);

s32 func_002208C8(void *arg0, s32 arg1) {
    Pair64 pair;
    s32 temp_v0;
    s32 var_s3;
    void *temp_s0;
    void *temp_v0_2;

    temp_s0 = arg0 + 0x20;
    var_s3 = 1;
    temp_v0 = window_exists(temp_s0);
    if (temp_v0 == 0) {
        pair = mc_command_send_command(vec_words(0x1FF, temp_v0, temp_v0, 0x1DE2));
        M2C_FIELD(temp_s0, s64 *, 0) = pair.a;
        M2C_FIELD(arg0, s64 *, 0x28) = pair.b;
    } else {
        temp_v0_2 = (void *)mc_command_send_sync((s32)temp_s0);
        if (temp_v0_2 != NULL) {
            var_s3 = 0;
            if (M2C_FIELD(temp_v0_2, u16 *, 0x10) != arg1) {
                M2C_FIELD(arg0, s32 *, 0x14) = 1;
                window_close(arg0 + 0x30);
                func_002201A8((s32)arg0, 0x64);
            }
            func_00220868((s32)arg0);
        }
    }
    return var_s3;
}
