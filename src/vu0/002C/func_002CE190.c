#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001B79C0_inline(s32 a0) { return func_001B79C0(a0); }
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_0029BDD8(s32, u8, s32, s32, f32);
s32 func_002A2A88(s32, s32);
s32 func_002C3258(s32);
void func_002C49A8(s32);
void func_002C5DE0(s32, void *, s32, s32, s32, f32);
extern M2C_UNK D_004D5E80[];
extern M2C_UNK D_00520030[];

u8 func_002CE190(s32 arg0) {
    s32 value1;
    s128 temp_v0;

    func_002C5DE0(arg0, (s32) ((void *) D_004D5E80), 7, 1, 0, 1.1f);
    temp_v0 = vec_scale(M2C_FIELD(arg0, s128 *, 0x280), -2.9999998f);
    M2C_FIELD(arg0, s128 *, 0x250) = vec_with_y(temp_v0, 0.0f);
    value1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (value1 <= 0) {
        func_002812C0(M2C_FIELD((void *) D_00520030, s128 *, 0), vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y((s128) 0, 30.0f)), (s128) 0, 3.2f);
        func_00272058(0x1C, 2.0f, 15.0f, 0.5f);
        func_001B79C0_inline(0x179);
        func_002A2A88(0, 0);
        func_002C49A8(arg0);
        return 1;
    } else {
        func_0029BDD8(func_002C3258(0), 0xEC, 1, 4, 1.0f);
        return 0;
    }
}
