#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

void projection_update(s32);
void view_set_matrix(void *);
void view_set_place(s128, s128);
f32 float_cos(f32);
void mat_turn_z(s32, f32);
s32 camera_index(s32);
void view_planes_update(s128);

extern u8 D_003DD270[];
extern u8 D_003DD300[];
extern u8 D_004CBAF0[];
extern u8 D_004D08F0[];

void camera_apply(s32 index) {

    f32 scale;
    f32 weight;
    f32 ratio;
    s128 target;
    s128 eye;
    void *entry;

    entry = (camera_index(index) * 0x270) + D_004CBAF0;
    if (index >= 0) {
        if (M2C_FIELD(entry, s32 *, 0x50) == 0) {
            entry = (M2C_MEMBER(D_004D08F0, s32 *, 8) * 0x270) + D_004CBAF0;
        }
        eye = M2C_FIELD(entry, s128 *, 0x150);
        target = M2C_FIELD(entry, s128 *, 0x160);
        if (M2C_MEMBER(D_004D08F0, f32 *, 0x90) > 0.0f) {
            weight = float_clamp(M2C_MEMBER(D_004D08F0, f32 *, 0x90), 0.0f, 1.0f);
            eye = vec_add_xyz(vec_scale_xyz(eye, 1.0f - weight), vec_scale_xyz(M2C_MEMBER(D_004D08F0, s128 *, 0x70), weight));

            target = vec_add_xyz(vec_scale_xyz(target, 1.0f - weight), vec_scale_xyz(M2C_MEMBER(D_004D08F0, s128 *, 0x80), weight));
        }
        M2C_MEMBER(D_004D08F0, s128 *, 0x30) = eye;
        M2C_MEMBER(D_004D08F0, s128 *, 0x40) = target;
        eye = vec_add_xyz(eye, M2C_MEMBER(D_004D08F0, s128 *, 0x150));
        view_set_place(eye, vec_add_xyz(target, M2C_MEMBER(D_004D08F0, s128 *, 0x160)));
        if (M2C_FIELD(entry, s32 *, 0x260) != 0) {
            ratio = float_cos((M2C_FIELD(entry, f32 *, 0x264) * 0.5f) - 1.5707963f);
            ratio /= float_cos(M2C_FIELD(entry, f32 *, 0x264) * 0.5f);
            M2C_MEMBER(D_003DD270, f32 *, 0x8) = ratio;
            M2C_FIELD(entry, s32 *, 0x260) = 0;
            M2C_MEMBER(D_003DD270, f32 *, 0xC) = ratio;
        }
        if (M2C_FIELD(entry, s8 *, 0x234) != 0) {
            scale = M2C_FIELD(entry, f32 *, 0x238) * 0.46187994f;
            M2C_MEMBER(D_003DD270, f32 *, 0x8) = scale;
            M2C_MEMBER(D_003DD270, f32 *, 0xC) = scale;
            M2C_FIELD(entry, s8 *, 0x234) = 0;
        }
        projection_update(0);
        mat_turn_z(0x70003210, M2C_FIELD(entry, f32 *, 0x228) + M2C_MEMBER(D_004D08F0, f32 *, 0x140));
        mat_mul((void *)0x70003210, (void *)0x70003210, D_003DD300);
        view_set_matrix((void *)0x70003210);
        view_planes_update(eye);
    }
}
