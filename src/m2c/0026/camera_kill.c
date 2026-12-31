#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_kill(s32 id) {
    Camera *camera = &D_004CBAF0[id];

    if (camera->state == 0) {
        return -1;
    }
    camera->state = 0;
    D_004D08F0.count--;
    return 0;
}
