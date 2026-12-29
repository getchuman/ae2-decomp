#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0019FAE8(s32);
f32 func_001A2D50(f32);
void func_001AE478(s32, s32);
s128 func_001B79C0(s32);
s32 func_0026F8E0(s32);
s32 func_0026F938(void);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
s32 func_002701D0(s32, s32, s32);
s32 func_00270608(s32, f32, s32);
void func_00270768(f32);
s32 func_002A32A8(void);
s32 func_002A3310(s32);
s32 func_002C3258(s32);
void func_00329338(void);

typedef struct { u8 p0[0x8]; f32 f8; f32 fC; } T003DD270;
extern T003DD270 D_003DD270;
extern M2C_UNK D_004CBAF0[];
typedef struct { u8 p0[0xC]; s32 fC; u8 p1[0xC0]; s8 fD0; } T004D08F0;
extern T004D08F0 D_004D08F0;

void func_002707B0(s32 arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    f32 var_f1_2;
    register s128 direction __asm__("$16");
    s128 offset;
    s128 position;
    s128 target;
    s32 player;
    void *camera;

    target = vec_add_xyz(M2C_FIELD(arg1, s128 *, 0x10), vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x4C) * 0.9f, 0.0f, 0.0f));
    if (arg0 != 0) {
        if (func_0026F938() != D_004D08F0.fC) {
            /* Matching device: s0 is overwritten here, so its restore can run in the ordinary branch delay slot. */
            __asm__ volatile("" ::: "$16");
            direction = func_0026FB60(-1);
            direction = vec_sub(direction, func_0026FB20(-1));
            direction = vec_normalize(vec_with_y(direction, 0.0f));
            offset = vec_sub_xyz(target, vec_scale(direction, 10.0f));
            temp_f21 = low_float(direction);
            direction = pcpyud_a0(direction);
            func_0026FCD8(D_004D08F0.fC, offset);
            func_0026FD40(D_004D08F0.fC, target);
            func_00270608(D_004D08F0.fC, 0.8f, 0);
            func_002701D0(D_004D08F0.fC, 0, arg1);
            camera = (void *)D_004CBAF0 + (D_004D08F0.fC * 0x270);
            temp_f20 = -low_float(direction);
            if (temp_f20 == 0.0f) {
                var_f1 = 1.5707963f;
                if (temp_f21 < 0.0f) {
                    var_f1 = -1.5707963f;
                }
            } else {
                var_f1 = func_001A2D50(temp_f21 / temp_f20);
                if (temp_f20 < 0.0f) {
                    if (temp_f21 < 0.0f) {
                        var_f0 = -3.1415926f;
                        var_f1 += var_f0;
                    } else {
                        var_f0 = 3.1415926f;
                        var_f1 += var_f0;
                    }
                }
            }
            M2C_FIELD(camera, f32 *, 0x218) = var_f1;
            M2C_FIELD(camera, f32 *, 0x214) = var_f1;
            M2C_FIELD(camera, s32 *, 0x22C) = 0;
            M2C_FIELD(camera, f32 *, 0x238) = 1.0f;
            D_004D08F0.fD0 = 1;
            func_001B79C0(4);
        }
    } else if (func_0026F938() == D_004D08F0.fC) {
        player = func_002C3258(0);
        func_002701D0(D_004D08F0.fC, 0, arg1);
        if (func_002A32A8() != 0) {
            func_002A3310(player);
        }
        func_00270768(0.8f);
        func_00329338();
        direction = M2C_FIELD(arg1, s128 *, 0x20);
        position = vec_sub_xyz(target, vec_scale(direction, 10.0f));
        camera = (void *)D_004CBAF0 + (func_0026F8E0(-1) * 0x270);
        temp_f20_2 = -low_float(pcpyud_a0(direction));
        temp_f21_2 = low_float(direction);
        M2C_FIELD(camera, s128 *, 0x150) = position;
        M2C_FIELD(camera, s128 *, 0x160) = target;
        if (temp_f20_2 == 0.0f) {
            var_f1_2 = 1.5707963f;
            if (temp_f21_2 < 0.0f) {
                var_f1_2 = -1.5707963f;
            }
        } else {
            var_f1_2 = func_001A2D50(temp_f21_2 / temp_f20_2);
            if (temp_f20_2 < 0.0f) {
                if (temp_f21_2 < 0.0f) {
                    var_f0_2 = -3.1415926f;
                    var_f1_2 += var_f0_2;
                } else {
                    var_f0_2 = 3.1415926f;
                    var_f1_2 += var_f0_2;
                }
            }
        }
        M2C_FIELD(camera, f32 *, 0x218) = var_f1_2;
        M2C_FIELD(camera, f32 *, 0x214) = var_f1_2;
        M2C_FIELD(camera, f32 *, 0x238) = 1.0f;
        M2C_FIELD(camera, s32 *, 0x22C) = 0;
        M2C_FIELD(camera, s8 *, 0x234) = 0;
        func_001B79C0(5);
        D_003DD270.f8 = (f32) 0.57735f;
        D_003DD270.fC = (f32) 0.57735f;
        func_0019FAE8(0);
        func_001AE478(0, 1);
    }
}
