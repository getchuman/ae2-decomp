#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00271538(s32);
void camera_update_free(s32);
void camera_update_follow(s32);

s128 camera_proc(s32 arg0, s32 arg1) {
    u32 temp_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x30);
    if (arg1 != 4) {
        if (arg1 == 5) {
            temp_v1 = M2C_FIELD(temp_s0, u32 *, 0x54);
            M2C_FIELD(temp_s0, s128 *, 0x180) = (s128) M2C_FIELD(temp_s0, s128 *, 0x160);
            M2C_FIELD(temp_s0, s128 *, 0x170) = (s128) M2C_FIELD(temp_s0, s128 *, 0x150);
            switch (temp_v1) {
            case 2:
            case 4:
                break;
            case 0:
                camera_update_follow((s32) temp_s0);
                break;
            case 1:
                camera_update_free((s32) temp_s0);
                break;
            case 3:
                camera_update_follow((s32) temp_s0);
                break;
            case 5:
                func_00271538((s32) temp_s0);
                break;
            }
            M2C_FIELD(temp_s0, s128 *, 0x10) = M2C_FIELD(temp_s0, s128 *, 0x150);
            M2C_FIELD(temp_s0, s128 *, 0x20) = vec_normalize(vec_sub(M2C_FIELD(temp_s0, s128 *, 0x160), M2C_FIELD(temp_s0, s128 *, 0x150)));
            if (M2C_FIELD(temp_s0, s8 *, 0x1F0) != 0) {
                M2C_FIELD(temp_s0, s8 *, 0x1F0) = 0;
            }
        }
    }
    return 0;
}
