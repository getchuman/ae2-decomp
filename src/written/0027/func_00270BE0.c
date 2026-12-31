#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "camera.h"
#include "player.h"

s32 sound_play(s32);
void fade_start(s32, s32, s128);
void saru_radar_send_close(void);
void func_00238510(void);
void func_00270190(s32);
void *camera_set_target(s32, s32, void *);
void func_00270458(s32, s128, f32);
s32 camera_switch(s32, f32, s32);
void camera_switch_back(f32);
s32 func_00271148(void);
s128 func_00271268(s32);
void player_freeze(s32);


s32 func_00270BE0(s32 arg0, Player *self) {
    /* Mixed member and field accesses preserve the order of the camera state copies. */
    f32 temp_f2;
    f32 old_a, old_b;
    Camera *camera;

    camera = &D_004CBAF0[D_004D08F0.main];
    if (arg0 != 0) {
        if (func_00271148() != 0) {
            return -1;
        }
        {
            camera_set_target(-2, 2, (s32) self);
            camera_switch(D_004D08F0.main, 0.0f, 0);
            player_freeze(1);
            old_a = camera->angle;
            old_b = M2C_MEMBER(camera, f32 *, 0x1DC);
            temp_f2 = M2C_FIELD(camera, f32 *, 0x1D8);
            camera->unk20C = 0;
            M2C_MEMBER(camera, f32 *, 0x220) = old_a;
            M2C_FIELD(camera, f32 *, 0x1E4) = old_b;
            M2C_MEMBER(camera, f32 *, 0x1E0) = temp_f2;
            camera->old_eye.v = (s128) camera->eye.v;
            camera->unk20D = 0;
            camera->old_look.v = (s128) camera->look.v;
            camera->unk134 = 0.0f;
            M2C_FIELD(camera, f32 *, 0x1DC) = 25.0f;
            M2C_FIELD(camera, f32 *, 0x1D8) = 25.0f;
            func_00270190(-2);
            func_00270458(-2, self->unk20.v, (((f32) ((random_below(2) * 2) - 1) * 22.5f) + 180.0f) * 3.1415926f * 0.0055555553f);
            sound_play(4);

        }
    } else {
        camera_set_target(-2, 0, (s32) self);
        if (vec_is_nonzero(func_00271268(0)) != 0) {
            saru_radar_send_close();
        }
        if (vec_is_nonzero(func_00271268(1)) != 0) {
            func_00238510();
        }
        {
            f32 r0;
            f32 r1;
            f32 r2;
            fade_start(1, 8, (s128) 0);
            r2 = M2C_FIELD(camera, f32 *, 0x220);
            r1 = M2C_FIELD(camera, f32 *, 0x1E4);
            r0 = M2C_FIELD(camera, f32 *, 0x1E0);
            camera->angle = r2;
            camera->pitch = r2;
            M2C_FIELD(camera, f32 *, 0x1DC) = r1;
            M2C_FIELD(camera, f32 *, 0x1D8) = r0;
            camera->eye.v = (s128) camera->old_eye.v;
            camera->look.v = (s128) camera->old_look.v;
        }
        func_00270190(-2);
        camera_switch_back(0.0f);
        player_freeze(0);
        sound_play(5);

    }
    return 0;
}
