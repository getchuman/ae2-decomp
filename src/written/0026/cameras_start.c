#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "camera.h"
void func_001C5DD8(s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s32);
s32 func_001DA648(void);
void cameras_reset(void);
s128 camera_make(s128, s32, s128, s128);
s32 camera_count(void);
s32 camera_set_target(s32, s32, s32);
s32 camera_switch(s32, f32, s32);
void player_getyou_camera_make(void);
s32 player_first(void);

extern s128 D_0051D8C0;
extern s128 D_0051D8D0;
extern s128 D_0051D8E0;
extern s128 D_0051D8F0;
extern s32 D_00536638;

/* As low_word, with one inline definition so the compiler shares the call across both paths. */
static inline s32 handle_id(s128 value) {
    s32 word;

    __asm__("sll %0,%1,0" : "=r"(word) : "r"(value));
    return word;
}

void cameras_start(void) {
    s128 at, way, hit, normal;
    f32 distance;
    s128 direction;
    s128 eye;

    cameras_reset();
    if (func_001DA648() < 0) {
        D_004D08F0.main = handle_id(camera_make(D_0051D8C0, 0, vec_set(0.0f, 140.0f, 240.0f, 1.0f), vec_set(0.0f, 120.0f, 160.0f, 1.0f)));
    } else {
        distance = D_004D08F0.unk58 * 0.7f;
        func_001C5DD8((s32) &at, (s32) &way);
        at = vec_add(at, vec_with_y((s128) 0, 10.0f));
        direction = vec_add(way, vec_set(0.0f, -0.4f, 0.0f, 0.0f));
        way = vec_scale(direction, distance);
        eye = vec_sub_xyz(at, way);
        if (map_hit_line(at, eye, (s32) &hit, (s32) &normal, 7, 0) == 2) {
            eye = vec_add_xyz(hit, direction);
        }
        D_004D08F0.main = handle_id(camera_make(D_0051D8D0, 0, eye, at));
    }
    D_004D08F0.free = handle_id(camera_make(D_0051D8E0, 1, (s128) 0, (s128) 0));
    player_getyou_camera_make();
    camera_make(D_0051D8F0, 4, vec_set(0.0f, 200.0f, 0.0f, 1.0f), vec_set(0.0f, 180.0f, 50.0f, 1.0f));
    D_004D08F0.unk10 = camera_count();
    D_00536638 = -4;
    camera_set_target(D_004D08F0.main, 0, player_first());
    camera_set_target(D_004D08F0.free, 0, player_first());
    camera_switch(D_004D08F0.main, 0.0f, 0);
    return;
}
