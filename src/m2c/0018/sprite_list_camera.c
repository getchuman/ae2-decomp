#include "common.h"
#include "globals/D_003DD2A0.h"
#include "version.h"

void lens_set_all(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void projection_update(s32);

void sprite_list_camera(void) {
    lens_set_all(3000.0f, 0.1f, 0.57735f, 0.57735f, 256.0f, SCREEN_HEIGHT / 2, 71581184.0f, 16777216.0f, 5000.0f, 10000.0f);
    projection_update(2);
    D_003DD2A0.unk2C = 0;
    D_003DD2A0.unk3C = 1000.0f;
}
