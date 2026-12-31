#include "common.h"
#include "camera.h"
#include "camera.h"

s32 camera_index(s32);

void func_00270040(s32 id, f32 value) {
    D_004CBAF0[camera_index(id)].unk254 = value;
}
