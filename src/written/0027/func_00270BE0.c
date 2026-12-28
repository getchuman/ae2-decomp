#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001B79C0(s32);
void func_001C9D38(s32, s32, s128);
void func_0022C4F8(void);
void func_00238510(void);
void func_00270190(s32);
void *func_002701D0(s32, s32, void *);
void func_00270458(s32, s128, f32);
s32 func_00270608(s32, f32, s32);
void func_00270768(f32);
s32 func_00271148(void);
s128 func_00271268(s32);
void func_002C3A20(s32);

extern M2C_UNK D_004CBAF0[];
typedef struct { u8 p0[0x8]; s32 f8; u8 p1[0x4]; } T004D08F0;
extern T004D08F0 D_004D08F0;

s32 func_00270BE0(s32 arg0, void *arg1) {
    /* Mixed member and field accesses preserve the order of the camera state copies. */
    f32 temp_f2;
    f32 old_a, old_b;
    void *camera;

    camera = (void *)D_004CBAF0 + (D_004D08F0.f8 * 0x270);
    if (arg0 != 0) {
        if (func_00271148() != 0) {
            return -1;
        }
        {
            func_002701D0(-2, 2, arg1);
            func_00270608(D_004D08F0.f8, 0.0f, 0);
            func_002C3A20(1);
            old_a = M2C_MEMBER(camera, f32 *, 0x214);
            old_b = M2C_MEMBER(camera, f32 *, 0x1DC);
            temp_f2 = M2C_FIELD(camera, f32 *, 0x1D8);
            M2C_FIELD(camera, s8 *, 0x20C) = 0;
            M2C_MEMBER(camera, f32 *, 0x220) = old_a;
            M2C_FIELD(camera, f32 *, 0x1E4) = old_b;
            M2C_MEMBER(camera, f32 *, 0x1E0) = temp_f2;
            M2C_FIELD(camera, s128 *, 0x1B0) = (s128) M2C_FIELD(camera, s128 *, 0x150);
            M2C_FIELD(camera, s8 *, 0x20D) = 0;
            M2C_FIELD(camera, s128 *, 0x1C0) = (s128) M2C_FIELD(camera, s128 *, 0x160);
            M2C_FIELD(camera, f32 *, 0x134) = 0.0f;
            M2C_FIELD(camera, f32 *, 0x1DC) = 25.0f;
            M2C_FIELD(camera, f32 *, 0x1D8) = 25.0f;
            func_00270190(-2);
            func_00270458(-2, M2C_FIELD(arg1, s128 *, 0x20), (((f32) ((random_below(2) * 2) - 1) * 22.5f) + 180.0f) * 3.1415926f * 0.0055555553f);
            func_001B79C0(4);

        }
    } else {
        func_002701D0(-2, 0, arg1);
        if (vec_is_nonzero(func_00271268(0)) != 0) {
            func_0022C4F8();
        }
        if (vec_is_nonzero(func_00271268(1)) != 0) {
            func_00238510();
        }
        {
            f32 r0;
            f32 r1;
            f32 r2;
            func_001C9D38(1, 8, (s128) 0);
            r2 = M2C_FIELD(camera, f32 *, 0x220);
            r1 = M2C_FIELD(camera, f32 *, 0x1E4);
            r0 = M2C_FIELD(camera, f32 *, 0x1E0);
            M2C_FIELD(camera, f32 *, 0x214) = r2;
            M2C_MEMBER(camera, f32 *, 0x218) = r2;
            M2C_FIELD(camera, f32 *, 0x1DC) = r1;
            M2C_FIELD(camera, f32 *, 0x1D8) = r0;
            M2C_FIELD(camera, s128 *, 0x150) = (s128) M2C_FIELD(camera, s128 *, 0x1B0);
            M2C_MEMBER(camera, s128 *, 0x160) = (s128) M2C_MEMBER(camera, s128 *, 0x1C0);
        }
        func_00270190(-2);
        func_00270768(0.0f);
        func_002C3A20(0);
        func_001B79C0(5);

    }
    return 0;
}
