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

void func_0019FAE8(s32);
void func_001AE478(s32, s32);
s128 func_001B79C0(s32);
s32 func_0026F8E0(s32);
s32 func_0026F938(void);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_002701D0(s32, s32, Thing *);
s32 func_00270608(s32, f32, s32);
void func_00270768(f32);
s32 func_002A32A8(void);
s32 func_002A3310(s32);
s32 func_002C3258(s32);
void func_00329338(void);

extern Lens D_003DD270;
extern Camera D_004CBAF0[];
extern View D_004D08F0;

/* Sets a camera 10 away from a thing and points it at the thing. */
void func_002707B0(s32 on, Thing *thing) {
    s128 from, to;
    Camera *camera;

    to = vec_add_xyz(thing->place, vec_set(0.0f, thing->height * 0.9f, 0.0f, 0.0f));
    if (on != 0) {
        if (func_0026F938() != D_004D08F0.camera) {
            s128 way, at;

            /* Matching device: s0 counts as used up here, so its restore can stand in the slot of an ordinary branch. */
            __asm__ volatile("" : : : "$16");
            way = vec_sub(func_0026FB60(-1), func_0026FB20(-1));
            way = vec_normalize(vec_with_y(way, 0.0f));
            at = vec_sub_xyz(to, vec_scale(way, 10.0f));
            func_0026FCD8(D_004D08F0.camera, at);
            func_0026FD40(D_004D08F0.camera, to);
            func_00270608(D_004D08F0.camera, 0.8f, 0);
            func_002701D0(D_004D08F0.camera, 0, thing);
            camera = &D_004CBAF0[D_004D08F0.camera];
            camera->unk214 = camera->angle = angle_zx(-low_float(pcpyud_a0(way)), low_float(way));
            camera->unk22C = 0;
            camera->unk238 = 1.0f;
            D_004D08F0.unkD0 = 1;
            func_001B79C0(4);
        }
    } else if (func_0026F938() == D_004D08F0.camera) {
        s32 player = func_002C3258(0);
        s128 way;
        f32 z;

        func_002701D0(D_004D08F0.camera, 0, thing);
        if (func_002A32A8() != 0) {
            func_002A3310(player);
        }
        func_00270768(0.8f);
        func_00329338();
        way = thing->way;
        from = vec_sub_xyz(to, vec_scale(way, 10.0f));
        camera = &D_004CBAF0[func_0026F8E0(-1)];
        camera->from = from;
        camera->to = to;
        z = -low_float(pcpyud_a0(way));
        camera->unk214 = camera->angle = angle_zx(z, low_float(way));
        camera->unk238 = 1.0f;
        camera->unk22C = 0;
        camera->unk234 = 0;
        func_001B79C0(5);
        D_003DD270.unk8 = 0.57735f;
        D_003DD270.unkC = 0.57735f;
        func_0019FAE8(0);
        func_001AE478(0, 1);
    }
}
