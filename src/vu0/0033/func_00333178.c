#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
void func_00332628(f32, s32, f32, s32, s128, s128);
extern M2C_UNK D_00525C60[];
extern M2C_UNK D_00525C70[];
extern M2C_UNK D_00525C80[];
extern M2C_UNK D_00525C90[];

void func_00333178(f32 fparg0, f32 fparg1, s32 arg0, s32 arg1) {
    VecUnion sp0;
    VecUnion sp10;
    sp0.v = dvt_send_read_value(M2C_FIELD((void *)D_00525C60, s128 *, 0), M2C_FIELD((void *)D_00525C70, s128 *, 0), vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    sp10.v = dvt_send_read_value(M2C_FIELD((void *)D_00525C80, s128 *, 0), M2C_FIELD((void *)D_00525C90, s128 *, 0), vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    if (arg0 & 0x40) {
        func_00332628(sp0.f[0], 0x40, sp0.f[1], 0x1E, vec_set(sp0.f[2], sp0.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
    if (arg0 & 4) {
        func_00332628(sp10.f[0], 4, sp10.f[1], 0x1E, vec_set(sp10.f[2], sp10.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
    if (arg0 & 0x12) {
        func_00332628(sp0.f[0], (arg0 & 0x10) ? 0x10 : 2, sp0.f[1], 0x1E, vec_set(sp0.f[2], sp0.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    }
}

void func_003332F0(f32 fparg0, f32 fparg1, s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = arg0 & 3;
    if (temp_s0 == 3) {
        func_00333178(fparg0, fparg1, 0x44, arg1);
    }
    if (temp_s0 == 1) {
        func_00333178(fparg0, fparg1, 0x40, arg1);
    }
    if (temp_s0 == 2) {
        func_00333178(fparg0, fparg1, 4, arg1);
    }
}
