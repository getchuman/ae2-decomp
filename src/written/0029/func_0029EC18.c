#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
s128 func_002AE690(s32, s32);

extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_004D5310[];
extern f32 D_00535940;

void func_0029EC18(s32 arg0) {
    s32 active = (M2C_MEMBER(arg0, u64 *, 0x498) & (0xFFFFULL << 32)) != 0;
    f32 along;
    s32 status;

    status = M2C_MEMBER(arg0, s32 *, 0x510);
    if (status == 0xC2) {
        along = vec_x(vec_dot(M2C_MEMBER((void *)D_004D5310, s128 *, 0), M2C_MEMBER(arg0, s128 *, 0x8E0)));
        if (M2C_MEMBER(arg0, s8 *, 0x9DB) != 0) {
            along = 1.0f;
        }
        M2C_MEMBER(arg0, s32 *, 0x9DC)++;
        if (M2C_MEMBER(arg0, s8 *, 0x9D9) != 0 || active || (M2C_MEMBER((void *)D_003E01C0, s8 *, 0x34) != 0 && along < 0.0f && M2C_MEMBER(arg0, s32 *, 0x9DC) >= 0x10)) {
            func_0029BDD8(arg0, 0xC, 1, 0, 0.5f);
            M2C_MEMBER(arg0, s32 *, 0x364) = 6;
            M2C_MEMBER(arg0, s32 *, 0x97C) = 12;
            M2C_MEMBER(arg0, s32 *, 0x980) = 12;
            M2C_MEMBER(arg0, f32 *, 0x9A4) = -0.1f;
            M2C_MEMBER(arg0, f32 *, 0x9A0) = M2C_MEMBER(arg0, f32 *, 0x8E0) * -0.05f;
            M2C_MEMBER(arg0, f32 *, 0x8A0) -= M2C_MEMBER(arg0, f32 *, 0x8E0) * 9.9999991f;
            M2C_MEMBER(arg0, f32 *, 0x9A8) = M2C_MEMBER(arg0, f32 *, 0x8E8) * -0.05f;
            M2C_MEMBER(arg0, f32 *, 0x8A4) -= 18.249997f;
            M2C_MEMBER(arg0, s8 *, 0x9DB) = 0;
            M2C_MEMBER(arg0, f32 *, 0x8A8) -= M2C_MEMBER(arg0, f32 *, 0x8E8) * 9.9999991f;
            M2C_MEMBER(arg0, s8 *, 0xEC5) = 2;
            M2C_MEMBER(arg0, s32 *, 0xFE4) = 60;
            func_001B79C0(0x1802);
            status = M2C_MEMBER(arg0, s32 *, 0x510);
        } else if (M2C_MEMBER(arg0, s8 *, 0x9DA) != 0 || (M2C_MEMBER(((M2C_MEMBER(arg0, s32 *, 0x36C) * 0x90) + (void *)D_003E01C0), s32 *, 4) & 0xA00) || (D_00535940 > 0.0f && along >= 0.0f)) {
            func_0029BDD8(arg0, 0xC3, 1, 2, 1.4f);
            M2C_MEMBER(arg0, s8 *, 0x9DB) = 0;
            M2C_MEMBER(arg0, s32 *, 0x97C) = 0;
            func_001B79C0(0x1804);
            status = M2C_MEMBER(arg0, s32 *, 0x510);
        }
    }
    if (status == 0xC3 && M2C_MEMBER(arg0, s8 *, 0x538) != 0) {
        M2C_MEMBER(arg0, s8 *, 0x56B) = 0;
        func_002AE690(arg0, 0);
    }
    M2C_MEMBER(arg0, s128 *, 0x8F0) = 0;
    M2C_MEMBER(arg0, s128 *, 0x9A0) = 0;
    M2C_MEMBER(arg0, s8 *, 0x9D9) = 0;
}
