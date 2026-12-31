#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

void func_00270190(s32 id) {
    D_004CBAF0[camera_index(id)].unk1F0 = 1;
}
