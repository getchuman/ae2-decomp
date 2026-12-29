#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
s128 func_001C9B90(s128, s128, s128);
s32 func_001D38E8(s128, s128, s32, s32, s32, s32);
void func_00272058(f32, f32, f32, s32);
void func_002DE148(s32, s32, s32, s32, s32);
void func_002EE988(s32, s32);
void func_002F9FF0(s32);
void func_00315028(f32);

extern void *D_00535A80;
extern void *D_00535C38;

void func_002DC9C0(s32 arg0) {
    VecUnion sp0;
    VecUnion sp10;
    VecUnion sp20;
    VecUnion sp30;
    VecUnion sp40;
    s128 sp50;
    s128 sp60;
    s128 normal;
    s128 pos;
    s128 delta;
    f32 temp_f1;
    /* Matching devices: keep the scale inputs and the scaled normal in their original registers. */
    register f32 speed __asm__("$f0");
    register f32 temp_f1_2 __asm__("$f1");
    f32 temp_f20;
    f32 var_f1;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_5;
    register s128 scaledNormal __asm__("$3");
    s32 hit;
    s32 segment;
    void *body;

    temp_f20 = 0.01f;
    for (segment = 0; segment < 0x10; segment++) {
        hit = 0;
        func_002DE148(arg0, segment, 0x10, (s32) &sp10.v, (s32) &sp20.v);
        if (func_001D38E8(sp10.v, sp20.v, (s32) &sp50, (s32) &sp60, 0x400, 0) == 2) {
            hit = 1;
            if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0xB) {
                if ((u32) M2C_FIELD(D_00535C38, u32 *, 0x5C) >= 2U) {
                    goto block_12;
                }
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x1E0);
                if (temp_f1 < 1.0f) {
                    func_002EE988(1, 0);
                    goto block_10;
                }
                if (temp_f1 < 2.5f) {
                    func_002EE988(1, 1);
                    goto block_10;
                }
                func_00272058(5.9999996f, 8.0f, 0.0f, 0x1E);
                func_002EE988(1, 2);
            block_10:
                M2C_FIELD(D_00535C38, u32 *, 0x5C) = 2U;
            }
        }
    block_12:
        if (func_001D38E8(sp10.v, sp20.v, (s32) &sp50, (s32) &sp60, 0x800, 0) == 2) {
            hit = 2;
            if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0xB || (u32) M2C_FIELD(D_00535C38, u32 *, 0x5C) >= 2U) {
                goto block_21;
            }
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x1E0);
            if (temp_f1_2 < 1.0f) {
                func_00272058(5.9999996f, 8.0f, 0.0f, 0xA);
                func_002EE988(1, 0);
                goto block_20;
            }
            if (temp_f1_2 < 2.5f) {
                func_00272058(5.9999996f, 8.0f, 0.0f, 0x14);
                func_002EE988(1, 1);
                goto block_20;
            }
            func_00272058(5.9999996f, 8.0f, 0.0f, 0x1E);
            func_002EE988(1, 2);
        block_20:
            M2C_FIELD(D_00535C38, u32 *, 0x5C) = 2U;
        }
    block_21:
        if (hit != 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0xE8) = 0;
            func_002F9FF0(4);
            func_001B79C0(0x2852);
            if (M2C_FIELD(arg0, f32 *, 0x98) > 2.0f) {
                func_00315028(1.0f);
                goto block_28;
            }
            func_00315028(0.5f);
        block_28:
            body = M2C_FIELD(arg0, void **, 0x84);
            M2C_FIELD(body, s32 *, 0x54) = -1;
            M2C_FIELD(body, s32 *, 0x7C) = 0;
            if (M2C_FIELD(arg0, s32 *, 0xB8) & 0x80) {
                M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
            }
            speed = M2C_FIELD(arg0, f32 *, 0x1E0);
            if (M2C_FIELD(D_00535C38, s32 *, 0x40) == 5) {
                var_f1 = speed * 30.0f;
                goto block_34;
            }
            var_f1 = speed * M2C_FIELD(body, f32 *, 0x44);
        block_34:
            M2C_FIELD(body, f32 *, 0x5C) = (f32) (var_f1 * temp_f20);
            /* Finish the impact store before calculating the speed reduction. */
            __asm__ volatile("");
            temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x98) - (M2C_FIELD(body, f32 *, 0x48) + (M2C_FIELD(body, f32 *, 0x4C) * M2C_FIELD(body, f32 *, 0x60) * temp_f20));
            M2C_FIELD(arg0, f32 *, 0x98) = temp_f1_2;
            if (temp_f1_2 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x98) = 0.0f;
            }
            M2C_FIELD(body, f32 *, 0x60) = 0.0f;
            normal = sp60;
            M2C_FIELD(arg0, f32 *, 0x98) = (f32) (M2C_FIELD(arg0, f32 *, 0x98) * 0.6f);
            speed = M2C_FIELD(arg0, f32 *, 0xAC);
            scaledNormal = vec_scale(normal, speed + 0.1f);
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
            M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
            return;
        }
    }
    return;
}
