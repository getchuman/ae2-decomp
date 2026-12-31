#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

void func_002710C8(s32 id, s32 on, s128 value) {
    Camera *camera = &D_004CBAF0[camera_index(id)];

    if (on) {
        camera->unk110.v = value;
        camera->unk20C = 1;
        return;
    }
    camera->unk20C = 0;
    camera->unk20D = 0;
}
