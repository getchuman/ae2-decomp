#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s128 place;
    s128 way;
    u8 unk30[0x1C];
    f32 height;
} Thing;

typedef struct {
    u8 unk0[0x150];
    s128 from;
    s128 to;
    u8 unk170[0xA4];
    f32 unk214;
    f32 angle;
    u8 unk21C[0x10];
    s32 unk22C;
    u8 unk230[4];
    s8 unk234;
    u8 unk235[3];
    f32 unk238;
    u8 unk23C[0x34];
} Camera; /* size 0x270 */

typedef struct {
    u8 unk0[0xC];
    s32 camera;
    u8 unk10[0xC0];
    s8 unkD0;
} View;

typedef struct {
    u8 unk0[8];
    f32 unk8;
    f32 unkC;
} Lens;

void projection_update(s32);
void pad_turn_clear(s32, s32);
s128 sound_play(s32);
s32 camera_index(s32);
s32 camera_current(void);
s128 camera_eye(s32);
s128 camera_look(s32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
s32 camera_set_target(s32, s32, Thing *);
s32 camera_switch(s32, f32, s32);
void camera_switch_back(f32);
s32 func_002A32A8(void);
s32 player_look_end(s32);
s32 player_get(s32);
void func_00329338(void);

extern Lens D_003DD270;
extern Camera D_004CBAF0[];
extern View D_004D08F0;

/* Sets a camera 10 away from a thing and points it at the thing. */
void camera_look_around(s32 on, Thing *thing) {
    s128 from, to;
    Camera *camera;

    to = vec_add_xyz(thing->place, vec_set(0.0f, thing->height * 0.9f, 0.0f, 0.0f));
    if (on != 0) {
        if (camera_current() != D_004D08F0.camera) {
            s128 way, at;

            /* Matching device: s0 counts as used up here, so its restore can stand in the slot of an ordinary branch. */
            __asm__ volatile("" : : : "$16");
            way = vec_sub(camera_look(-1), camera_eye(-1));
            way = vec_normalize(vec_with_y(way, 0.0f));
            at = vec_sub_xyz(to, vec_scale(way, 10.0f));
            camera_set_eye(D_004D08F0.camera, at);
            camera_set_look(D_004D08F0.camera, to);
            camera_switch(D_004D08F0.camera, 0.8f, 0);
            camera_set_target(D_004D08F0.camera, 0, thing);
            camera = &D_004CBAF0[D_004D08F0.camera];
            camera->unk214 = camera->angle = angle_zx(-low_float(pcpyud_a0(way)), low_float(way));
            camera->unk22C = 0;
            camera->unk238 = 1.0f;
            D_004D08F0.unkD0 = 1;
            sound_play(4);
        }
    } else if (camera_current() == D_004D08F0.camera) {
        s32 player = player_get(0);
        s128 way;
        f32 z;

        camera_set_target(D_004D08F0.camera, 0, thing);
        if (func_002A32A8() != 0) {
            player_look_end(player);
        }
        camera_switch_back(0.8f);
        func_00329338();
        way = thing->way;
        from = vec_sub_xyz(to, vec_scale(way, 10.0f));
        camera = &D_004CBAF0[camera_index(-1)];
        camera->from = from;
        camera->to = to;
        z = -low_float(pcpyud_a0(way));
        camera->unk214 = camera->angle = angle_zx(z, low_float(way));
        camera->unk238 = 1.0f;
        camera->unk22C = 0;
        camera->unk234 = 0;
        sound_play(5);
        D_003DD270.unk8 = 0.57735f;
        D_003DD270.unkC = 0.57735f;
        projection_update(0);
        pad_turn_clear(0, 1);
    }
}
