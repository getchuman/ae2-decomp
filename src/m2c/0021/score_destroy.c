#include "common.h"
#include "m2c_macros.h"

void sounds_stop(void);
void func_00214D30(s32);
void point_kill(s32);
s128 window_close(s32);
s32 window_exists(s32);
void window_kill(s32);
s32 camera_kill(s32);

void score_destroy(void *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s1;
    void *temp_a0;
    void *temp_s0_3;
    void *var_s0;

    temp_s0 = arg0 + 0x40;
    sounds_stop();
    if (window_exists(temp_s0) != 0) {
        point_kill(temp_s0);
    }
    temp_s0_2 = arg0 + 0x2A0;
    window_kill(arg0 + 0x2C0);
    window_kill(arg0 + 0x2D0);
    if (window_exists(temp_s0_2) != 0) {
        point_kill(temp_s0_2);
    }
    var_s0 = arg0 + 0x70;
    camera_kill(M2C_FIELD(arg0, s32 *, 0x10));
    for (var_s1 = 0; var_s1 < 5; var_s1++) {
        temp_a0 = var_s0;
        var_s0 += 0x60;
        func_00214D30((s32) temp_a0);
    }
    temp_s0_3 = arg0 + 0x270;
    if (window_exists((s32) temp_s0_3) != 0) {
        window_close((s32) temp_s0_3);
    }
}
