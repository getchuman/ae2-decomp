#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
void func_00238900(s32, s128, s32);
void func_00238A90(s32, s128);
void func_00238E18(s32, f32);
s32 func_0024B240(s32, s128, s32, s128);
s32 func_0024B318(s32, s128, s128);
void func_0024B578(s32, s128, s32, s128, s32);
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
extern M2C_UNK D_005255A0[];
extern M2C_UNK D_005255B0[];
extern M2C_UNK D_005255C0[];
extern M2C_UNK D_005255D0[];

s32 func_0032D8B0(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    func_00238348((s32) sp, arg1, vec_set(0.20703125f, 0.61160714f, 0.0f, 0.0f), vec_set(0.78515625f, 0.375f, 0.0f, 0.0f));
    func_0024C1D0((s32) sp, vec_set(0.007031f, 0.521607f, 0.0f, 0.0f));
    func_0024C240((s32) sp, vec_set(0.960591f, 0.392767f, 0.0f, 0.0f));
    func_0024C828((s32) sp, vec_set(0.045f, 0.075f, 0.0f, 0.0f));
    func_0024B578((s32) sp, M2C_FIELD((void *)D_005255A0, s128 *, 0), 6, (s128) 0, 0xA);
    func_0024B240((s32) sp, M2C_FIELD((void *)D_005255B0, s128 *, 0), 6, 1);
    func_0024B318((s32) sp, M2C_FIELD((void *)D_005255C0, s128 *, 0), (s128) 0);
    func_00238E18((s32) sp, 1.0f);
    func_00238900((s32) sp, vec_set(0.08f, -0.265f, 0.0f, 0.0f), 0);
    func_00238A90((s32) sp, M2C_FIELD((void *)D_005255D0, s128 *, 0));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
