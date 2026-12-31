#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_current(void);

s32 camera_is_free(void) {
    return camera_current() == D_004D08F0.free;
}
