#include "common.h"
#include "m2c_macros.h"

s32 camera_switch(s32, f32, s32);

void boss_camera_start(void *arg0) {
    camera_switch(M2C_FIELD(arg0, s32 *, 0x890), 0.0f, 0);
}
