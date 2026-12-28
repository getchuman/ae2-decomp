#include "vec_cross_arg.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B9958(s32, f32, f32);
void func_0026DB18(s32, s32);
void func_002837B8(s32);
void func_0029BF70(s32);
void func_0029C0A8(s32);
void func_0029E0F0(s32);
s32 func_002C3258(s32);
s32 func_00348A68(s32);

extern s8 D_0053592E;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0029E8C8(void) {
    u8 sp[0x40] __attribute__((aligned(16)));
    s128 temp_a0;
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v1;
    s128 temp_v1_2;
    s128 pos;
    s128 w;
    /* Preserve the low half in v0 when replacing the Y component. */
    register s128 low __asm__("$2");
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_002C3258(0);
    temp_s1 = temp_v0 + 0x190;
    func_0029BF70(temp_v0);
    func_0029C0A8(temp_v0);
    func_00348A68(temp_v0 + 0x50);
    if (D_0053592E == 0) {
        func_0026DB18(temp_s1, 0x14);
        func_0029E0F0(temp_v0);
        func_00348A68(temp_s1);
    }
    func_002837B8(4);
    temp_v1 = vec_scale(M2C_FIELD(temp_v0, Vector *, 0x840).q, 1.1f);
    temp_v1_2 = vec_with_w(temp_v1, 0.0f);
    temp_v0_2 = ppacw_0b(ppacw_0b(1.0f));
    temp_a0 = temp_v1_2;
    M2C_FIELD(sp, Vector *, 0x0).q = temp_v0_2;
    M2C_FIELD(sp, Vector *, 0x10).q = temp_v1_2;
    temp_v0_3 = vec_cross_arg(temp_v0_2, temp_a0);
    M2C_FIELD(sp, Vector *, 0x20).q = temp_v0_3;
    M2C_FIELD(sp, Vector *, 0x20).q = vec_normalize(temp_v0_3);
    pos = M2C_FIELD(temp_v0, Vector *, 0x6A0).q;
    low = pextlw(M2C_FIELD(temp_v0, f32 *, 0x8A4), pos);
    pos = pcpyud(pos, pos);
    pos = pcpyld(pos, low);
    w = vec_with_w(pos, 1.0f);
    M2C_FIELD(sp, Vector *, 0x30).q = w;
    func_001B9958((s32) sp, 5.9999996f, 0.4f);
}
