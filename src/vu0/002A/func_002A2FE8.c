#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001AE3F8(s32, s32);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_0028EBD8(s32);
s32 func_0028EC20(s32);
void func_0029B688(s32, s128, f32);
s32 func_002A32A8(void);
void func_002A3348(s32);
void func_002AC748(s32);
s128 func_002AE690(s32, s32);
s32 func_002AFA20(s32);
s32 func_002AFAE8(s32, s32);
void func_002AFB78(s32);
void func_002B40A0(s32);
void func_002C1550(s32);
s32 func_002C66B0(void);
extern s64 D_003E01C0[];
extern s32 D_003E01C4[];
extern f32 D_00535940, D_00535944;

void func_002A2FE8(s32 arg0) {
    s128 at;

    if (func_002C66B0() == 0) {
        return;
    }
    at = func_0026FB20(-1);
    func_0029B688(arg0, vec_normalize(vec_with_y(vec_sub(func_0026FB60(-1), at), 0.0f)), 1.5707961f);
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0xC) {
        M2C_FIELD(arg0, f32 *, 0x9A4) -= M2C_FIELD(arg0, f32 *, 0x398);
        if (M2C_FIELD(arg0, f32 *, 0x9A4) < -6.9999996f) {
            M2C_FIELD(arg0, f32 *, 0x9A4) = -6.9999996f;
        }
        M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
    }
    M2C_FIELD(arg0, s32 *, 0x8F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8F8) = 0;
    func_002AC748(arg0);
    func_002B40A0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x364) == 7 || M2C_FIELD(arg0, s32 *, 0x364) == 8) {
        func_002AFB78(arg0);
    } else {
        func_002AFA20(arg0);
    }
    if (D_00535944 == 0.0f && func_002711C0() != 0) {
        if ((D_003E01C0[0] & ((s64) 0xF000 << 28)) || M2C_FIELD(arg0, s32 *, 0x364) == 9) {
            func_002707B0(0, arg0);
            if (M2C_FIELD(arg0, s32 *, 0x97C) == 0 && (D_003E01C0[0] & 0xA02) == 2) {
                func_002AFAE8(arg0, 0);
            } else if (M2C_FIELD(arg0, s32 *, 0x510) == 0x12) {
                func_002AE690(arg0, 2);
            }
            func_001AE3F8(0, 0x100);
        }
    }
    if (D_00535940 > 0.0f || D_00535944 > 0.0f || (M2C_FIELD(D_003E01C0, s32 *, 0) & 0xF6)) {
        M2C_FIELD(arg0, s32 *, 0xFF4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xFF4)++;
    if (M2C_FIELD(arg0, f32 *, 0x43C) <= (f32) M2C_FIELD(arg0, s32 *, 0xFF4) && func_002711C0() != 0) {
        func_002707B0(0, arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB14) == 6 && (D_003E01C4[0] & 4) && M2C_FIELD(arg0, s32 *, 0xEC0) == 0) {
        if (func_0028EBD8(6) != 0) {
            func_0028EC20(6);
        }
        func_002C1550(arg0);
        return;
    }
    if (func_002A32A8() != 0) {
        func_002A3348(arg0);
    }
}
