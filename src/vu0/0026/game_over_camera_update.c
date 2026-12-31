#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);
s32 camera_switch(s32, f32, s32);

void game_over_camera_update(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4) == 0x1554D) {
        camera_switch(M2C_FIELD(arg0, s32 *, 0x14), 0.0f, 0);
    } else if (M2C_FIELD(arg0, s32 *, 0x4) == 0x1554E) {
        camera_switch(M2C_FIELD(arg0, s32 *, 0x18), 0.0f, 0);
    }
    camera_set_eye(M2C_FIELD(arg0, s32 *, 0x14), vec_add(M2C_FIELD(arg0, s128 *, 0x30), vec_set(((s32) D_003B20A0.frame & 1) ? M2C_FIELD(arg0, f32 *, 0x2C4) : -M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f, 0.0f)));
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s128 *, 0x20));
    camera_set_eye(M2C_FIELD(arg0, s32 *, 0x18), vec_add(M2C_FIELD(arg0, s128 *, 0x2B0), vec_set(((s32) D_003B20A0.frame & 1) ? M2C_FIELD(arg0, f32 *, 0x2C4) : -M2C_FIELD(arg0, f32 *, 0x2C4), 0.0f, 0.0f, 0.0f)));
    camera_set_look(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s128 *, 0x2A0));
    camera_set_roll(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x2C0));
}
