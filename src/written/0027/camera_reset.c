#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

void camera_reset(s32 id) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    camera->unk204 = 0;
    camera->unk1F8 = 0;
    D_004D08F0.unk60 = 0;
    camera->unk240 = 0;
    D_004D08F0.unk64 = 0;
    camera->unk20C = 0;
    camera->unk20D = 0;
    camera->unk208 = 0;
    camera->unk1F1 = camera->unk1F4 = 0;
}
