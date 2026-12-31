#include "common.h"
#include "m2c_macros.h"

s32 camera_switch(s32, f32, s32);

void func_0013F1E8(void *arg0) {
    camera_switch(M2C_FIELD(arg0, s32 *, 0x70), 0.0f, 0);
    M2C_FIELD(arg0, s32 *, 4) = -1;
}
