#include "common.h"
#include "m2c_macros.h"

s32 camera_kill(s32);
s128 camera_eye(s32);
s128 camera_look(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_switch(s32, f32, s32);

void func_00186460(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x48) != -1) {
        camera_set_eye(M2C_FIELD(arg1, s32 *, 0x48), camera_eye(M2C_FIELD(arg1, s32 *, 0x4C)));
        camera_set_look(M2C_FIELD(arg1, s32 *, 0x48), camera_look(M2C_FIELD(arg1, s32 *, 0x4C)));
        camera_switch(M2C_FIELD(arg1, s32 *, 0x48), 0.99f, 0);
    }
    camera_kill(M2C_FIELD(arg1, s32 *, 0x4C));
}
