#include "common.h"
#include "m2c_macros.h"

void heap_free(s32, s32);
void camera_shake(f32, f32, f32, s32);
void stage_object_destroy(s32, s32);
extern s32 D_0053479C;

s128 t_camquake_destroy(s32 arg0, s32 arg1, s128 arg2) {
    camera_shake(0.0f, 0.0f, 0.0f, 0);
    heap_free(M2C_FIELD(arg1, s32 *, 0x3C4), D_0053479C);
    stage_object_destroy(arg0, arg1);
    return 0;
}
