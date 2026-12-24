#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0019A6E0(s32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);
void func_002707B0(s32, s32);
s32 func_00270BE0(s32, s32);
s32 func_002711C0(void);
s32 func_002711F0(void);
s32 func_00281290(s128, s128);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002B04E8(s32);
s32 func_002B4AE8(s32, s32);
extern s128 D_004D4120;
extern s128 D_0051F5D0;
extern f32 D_00535940;

void func_002B01B0(s32 arg0) {
    u8 sp[0x20];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    s128 temp_a1_2;
    s128 temp_v0;
    s32 temp_a0;
    s32 temp_s0;
    u32 var_v0;
    u8 temp_a1;

    if (M2C_FIELD(arg0, u8 *, 0x49B) == 0) {
        temp_a1 = M2C_FIELD(arg0, u8 *, 0x491);
        if (temp_a1 == 0) {
            M2C_FIELD(arg0, s8 *, 0xA04) = 0;
        }
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x364);
        if (((u32) (temp_a0 - 0x30) >= 2U) && (temp_a0 != 0x2E) && ((temp_a0 != 0x2D) || (M2C_FIELD(arg0, s8 *, 0x37B) != 2))) {
            if ((M2C_FIELD(arg0, s32 *, 0x97C) == 0) || !(M2C_FIELD(arg0, f32 *, 0x9A4) > 0.0f)) {
                if (((u32) (temp_a0 - 0x11) >= 2U) && (temp_a0 != 0x27)) {
                    if (temp_a1 == 1) {
                        temp_s0 = M2C_FIELD(arg0, s32 *, 0x4D8);
                        temp_f20 = low_float(prot3w(func_001DB9F8(temp_s0)));
                        temp_f20_2 = temp_f20 + (low_float(prot3w(func_001DBA18(temp_s0))) * 0.5f);
                        M2C_FIELD(arg0, f32 *, 0xA20) = temp_f20_2;
                        if ((func_001D3CE0(vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), D_004D4120), vec_sub(M2C_FIELD(arg0, s128 *, 0x8A0), vec_set(0.0f, 8.1249991f, 0.0f, 0.0f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) arg0) == 0) || ((M2C_FIELD(arg0, f32 *, 0x8A4) + 8.1249991f) < temp_f20_2)) {
                            if (M2C_FIELD(arg0, s32 *, 0x364) == 0x2D) {
                                func_0029BDD8(arg0, 0xD3, 1, 5, 1.0f);
                                M2C_FIELD(arg0, s8 *, 0x37B) = 2;
                                M2C_FIELD(arg0, s32 *, 0x10C4) = 0xF0;
                                func_002B04E8(arg0);
                            } else {
                                func_0029BBC8(arg0, 0x11);
                                M2C_FIELD(arg0, s8 *, 0xA04) = 1;
                                M2C_FIELD(arg0, f32 *, 0xA40) = 1.0f;
                                func_0019A6E0(1, 1.0f);
                                if (func_002711C0() != 0) {
                                    func_002707B0(0, arg0);
                                }
                                if (func_002711F0() != 0) {
                                    func_00270BE0(0, arg0);
                                }
                                func_002B4AE8(0, -1);
                                temp_v0 = (s128) 0;
                                if (M2C_FIELD(arg0, s8 *, 0x378) != 0) {
                                    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
                                    M2C_FIELD(arg0, s128 *, 0x9A0) = temp_v0;
                                    M2C_FIELD(arg0, s128 *, 0x8F0) = temp_v0;
                                    func_0029BC90(arg0, 0xBD, 0, 1.0f);
                                } else {
                                    M2C_FIELD(arg0, s8 *, 0x4A3) = 1;
                                }
                            }
                        } else {
                            temp_f2 = random_unit();
                            if (0.6f < D_00535940) {
                                if (!(temp_f2 < 0.14f)) {

                                } else {
                                    goto block_28;
                                }
                            } else if (temp_f2 < 0.07f) {
block_28:
                                temp_a1_2 = M2C_FIELD(arg0, s128 *, 0x8A0);
                                func_00281290(D_0051F5D0, vec_with_y(temp_a1_2, temp_f20_2 + 0.49999998f));
                            }
                            if (M2C_FIELD(arg0, f32 *, 0x9A4) < 0.0f) {
                                M2C_FIELD(arg0, f32 *, 0x8A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x8A4) + 0.1f);
                            }
                        }
                    }
                }
            }
        }
    }
}
