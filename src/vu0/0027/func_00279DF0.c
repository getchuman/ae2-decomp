#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001A31F8(s32, s32);
s32 func_001A39B8(s32, s32, s32);
void func_001C93B8(s32, s128);
void func_00277CB0(void);
void func_002782F8(void);
void func_00279FD8(void);
void func_0027A080(void);
void func_00281280(s32);
extern M2C_UNK D_004D0E60[];
extern M2C_UNK D_004D0F20[];
extern M2C_UNK D_004D0FE0[];
extern M2C_UNK D_0051E020[];
extern M2C_UNK D_0051E030[];
extern f32 D_0052FBB8;
extern f32 D_0052FBBC;
extern f32 D_0052FBC0;
extern f32 D_0052FBC4;
extern f32 D_0052FBC8;
extern s32 D_00535850;
extern s32 D_00535854;
extern s32 D_00535858;
extern M2C_UNK D_00535870[];

void func_00279DF0(void) {
    s32 temp_v0_4;
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0) = vec_set(1.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0x10) = vec_set(-1.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0x20) = vec_set(0.0f, 1.0f, 0.0f, 0.0f);
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0x30) = vec_set(0.0f, -1.0f, 0.0f, 0.0f);
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0x40) = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
    M2C_FIELD((void *)D_004D0FE0, s128 *, 0x50) = vec_set(0.0f, 0.0f, -1.0f, 0.0f);
    func_001C93B8((s32) (void *)D_004D0E60, vec_set(0.0f, 0.0f, D_0052FBB8, 0.0f));
    func_001C93B8((s32) ((void *)D_004D0E60 + 0x40), vec_set(0.0f, 0.0f, D_0052FBBC, 0.0f));
    mat_copy_rows((void *)D_004D0E60 + 0x80, 0x70003000);
    func_001C93B8((s32) (void *)D_004D0F20, vec_set(0.0f, D_0052FBC0, 0.0f, 0.0f));
    func_001C93B8((s32) ((void *)D_004D0F20 + 0x40), vec_set(D_0052FBC4, 0.0f, 0.0f, 0.0f));
    func_001C93B8((s32) ((void *)D_004D0F20 + 0x80), vec_set(D_0052FBC8, 0.0f, 0.0f, 0.0f));
    if (D_00535850 == 0) {
        temp_v0_4 = func_001A31F8(0xE0000, (s32) (void *)D_00535870);
        D_00535850 = temp_v0_4;
        D_00535854 = func_001A39B8(0x11000, (s32) (void *)D_0051E020, temp_v0_4);
        D_00535858 = func_001A39B8(0x20000, (s32) (void *)D_0051E030, D_00535850);
        func_00277CB0();
        func_002782F8();
    }
    func_0027A080();
    func_00279FD8();
    func_00281280(1);
}
