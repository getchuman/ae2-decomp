#include "common.h"
#include "m2c_macros.h"

s32 camera_current();
s128 view_eye();
s128 view_look();
M2C_UNK camera_set_eye();
M2C_UNK camera_set_look();
M2C_UNK camera_switch(s32, f32, M2C_UNK);

void func_001863C8(s32 arg0, void *arg1) {
    s128 temp_s1;
    s128 temp_s2;

    temp_s1 = view_eye();
    temp_s2 = view_look();
    if (M2C_FIELD(arg1, s32 *, 0x48) == -1) {
        M2C_FIELD(arg1, s32 *, 0x48) = camera_current();
    }
    M2C_FIELD(arg1, s128 *, 0) = temp_s1;
    M2C_FIELD(arg1, s128 *, 0x20) = temp_s1;
    M2C_FIELD(arg1, s128 *, 0x10) = temp_s2;
    M2C_FIELD(arg1, s128 *, 0x30) = temp_s2;
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    M2C_FIELD(arg1, s32 *, 0x44) = 0;
    camera_set_eye(M2C_FIELD(arg1, s32 *, 0x4C), temp_s1);
    camera_set_look(M2C_FIELD(arg1, s32 *, 0x4C), temp_s2);
    camera_switch(M2C_FIELD(arg1, s32 *, 0x4C), 0.9f, 0);
}
