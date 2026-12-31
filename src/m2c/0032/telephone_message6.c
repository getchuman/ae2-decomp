#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s32 object_flags(s32);
void object_set_flags(s32, s32);
void func_00238510(void);
void window_clear(s32);
s32 camera_kill(s32);
s32 camera_switch(s32, f32, s32);
void camera_copy(s32, s32);
void func_0032D830(s32);
void func_0032E9F8(s32);
s32 func_0033A018(s32, s32);
extern s128 D_004DD850;

s128 telephone_message6(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    if (func_0033A018(arg0, arg1) != 0) {
        D_003B20A0.pause = (s32) (D_003B20A0.pause & ~0x10);
        object_set_flags(arg0, object_flags(arg0) & ~0x20);
        func_0032E9F8(arg1);
        func_0032D830(1);
        func_00238510();
        window_clear(arg1 + 0x560);
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x574);
        if (temp_v0 >= 0) {
            camera_copy(temp_v0, -2);
            camera_kill(M2C_FIELD(arg1, s32 *, 0x574));
            M2C_FIELD(arg1, s32 *, 0x574) = -1;
            camera_switch(-2, 0.9f, 0);
        }
        D_004DD850 = 0;
        M2C_FIELD(arg1, s32 *, 0x51C) = 0;
        M2C_FIELD(arg1, f32 *, 0x57C) = 1.0f;
    }
    return 0;
}
