#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s128 func_001C9B90(s128, s128, s128);
s32 func_001D38E8(s128, s128, s32, s32, s32, s32);
s32 func_00281290(s128, s128);
void func_002DE148(s32, s32, s32, s32, s32);
void func_002F9FF0(s32);

extern void *D_004D9EC8[];
extern M2C_UNK D_005209F0[];
extern M2C_UNK D_00520A00[];
extern void *D_00535C38;

void func_002DC670(s32 arg0) {
    VecUnion sp0;
    VecUnion sp10;
    VecUnion sp20;
    VecUnion sp30;
    VecUnion sp40;
    s128 sp50;
    s128 sp60;
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f2;
    f32 var_f1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_5;
    /* Matching device: preserve the scaled normal, length, and segment index registers. */
    register s128 scaledNormal __asm__("$3");
    s128 pos;
    s128 delta;
    register f32 speed __asm__("$f0");
    register s32 segment __asm__("$17");
    void *body;
    void *target;
    temp_f20 = 0.01f;
    for (segment = 0; segment < 0xA; segment++) {
        func_002DE148(arg0, segment, 0xA, (s32) &sp10.v, (s32) &sp20.v);
        if (func_001D38E8(sp10.v, sp20.v, (s32) &sp50, (s32) &sp60, 0x9200, 0) != 2) {
            goto block_16;
        }
        body = M2C_MEMBER(arg0, void **, 0x84);
        M2C_MEMBER(body, s32 *, 0x54) = -1;
        M2C_MEMBER(body, s32 *, 0x7C) = 0;
        M2C_MEMBER(body, s32 *, 0xE8) = 0;
        temp_f2 = M2C_MEMBER(arg0, f32 *, 0xAC);
        var_f1 = temp_f2 + 0.05f;
        if (M2C_MEMBER(D_00535C38, s32 *, 0x40) != 4) {
            goto block_4;
        }
        var_f1 = temp_f2 + 0.1f;
    block_4:
        if (!(var_f1 < M2C_MEMBER(arg0, f32 *, 0x1A4))) {
            goto block_9;
        }
        if (M2C_MEMBER(D_00535C38, s32 *, 0x34) >= 0) {
            goto block_9;
        }
        func_00281290(M2C_MEMBER((void *)D_005209F0, s128 *, 0), M2C_MEMBER(arg0, s128 *, 0x1A0));
        if (!(M2C_MEMBER(arg0, f32 *, 0x1E0) >= 2.0f)) {
            goto block_8;
        }
        func_00281290(M2C_MEMBER((void *)D_00520A00, s128 *, 0), M2C_MEMBER(arg0, s128 *, 0x1A0));
    block_8:
        func_002F9FF0(3);
    block_9:
        if (!(M2C_MEMBER(arg0, s32 *, 0xB8) & 0x80)) {
            goto block_11;
        }
        M2C_MEMBER(arg0, f32 *, 0x1E0) = 0.0f;
    block_11:
        M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x5C) = (f32) (M2C_MEMBER(arg0, f32 *, 0x1E0) * M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x44) * temp_f20);
        temp_f0 = M2C_MEMBER(arg0, f32 *, 0x98) - (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x48) + (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x4C) * M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x60) * temp_f20));
        M2C_MEMBER(arg0, f32 *, 0x98) = temp_f0;
        if (!(temp_f0 < 0.0f)) {
            goto block_13;
        }
        M2C_MEMBER(arg0, f32 *, 0x98) = 0.0f;
    block_13:
        M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x84), f32 *, 0x60) = 0.0f;
        scaledNormal = vec_scale(sp60, M2C_MEMBER(arg0, f32 *, 0xAC));
        sp0.v = scaledNormal;
        temp_v0 = vec_add(sp50, scaledNormal);
        sp20.v = temp_v0;
        temp_v0_2 = vec_sub(temp_v0, M2C_FIELD(arg0, s128 *, 0x1A0));
        M2C_FIELD(arg0, s128 *, 0x190) = temp_v0_2;
        sp30.v = vec_length(temp_v0_2);
        speed = sp30.f[0];
        pos = M2C_FIELD(arg0, s128 *, 0x1A0);
        delta = M2C_FIELD(arg0, s128 *, 0x190);
        /* Preserve the vector reload before the length store. */
        __asm__ volatile("" : : "r"(delta));
        M2C_FIELD(arg0, f32 *, 0x1E0) = speed;
        M2C_FIELD(arg0, s128 *, 0x1B0) = vec_add(pos, delta);
        sp0.v = vec_add(sp50, sp60);
        sp0.v = func_001C9B90(sp50, sp0.v, sp10.v);
        temp_v0_5 = vec_add(sp0.v, vec_sub(sp0.v, sp10.v));
        sp0.v = temp_v0_5;
        sp0.v = vec_sub(temp_v0_5, sp50);
        sp40.v = vec_length(sp0.v);
        if (sp40.f[0] != 0.0f) {
            M2C_FIELD(arg0, s128 *, 0x180) = vec_normalize(sp0.v);
        }
        M2C_MEMBER(arg0, E32 *, 0x1E4) = 0;
        target = M2C_MEMBER(D_004D9EC8[0], void **, 0x84);
        M2C_MEMBER(target, s32 *, 0x88) = (s32) (M2C_MEMBER(target, s32 *, 0x88) & ~0x10);
        return;
    block_16:
    }
    return;
}
