#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 voice_free(void);
s32 camera_kill(s32);
s32 camera_switch(s32, f32, s32);
void camera_copy(s32, s32);
void stage_object_destroy(s32, s32);

s128 telephone_destroy(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    stage_object_destroy(arg0, arg1);
    if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x540)) != 0) {
        voice_free();
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x574);
    if (temp_v0 >= 0) {
        camera_copy(temp_v0, -2);
        camera_kill(M2C_FIELD(arg1, s32 *, 0x574));
        M2C_FIELD(arg1, s32 *, 0x574) = -1;
        camera_switch(-2, 0.9f, 0);
    }
    return 0;
}
