#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
f32 func_0026FC98(s32);
f32 func_0026FDA8(s32, f32);
s32 func_00298140(void);
void func_002982E8(void);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002AE690(s32, s32);
void func_002C3F00(s32);
void func_002C4008(void);

void func_002A5A20(s32 arg0) {
    s32 id;

    func_0026FDA8(-1, func_0026FC98(-1) * 0.95f);
    func_002C4008();
    id = M2C_FIELD(arg0, s32 *, 0x510);
    M2C_FIELD(arg0, f32 *, 0x570) *= 0.9f;
    M2C_FIELD(arg0, f32 *, 0x578) *= 0.9f;
    if ((id == 0xC4 || id == 0xC5) && M2C_FIELD(arg0, s32 *, 0x10C4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x380) = 1;
        M2C_FIELD(arg0, s128 *, 0x8F0) = 0;
        M2C_FIELD(arg0, s32 *, 0x10C4)--;
        if (M2C_FIELD(arg0, s32 *, 0x10C4) <= 0 && id == 0xC4) {
            M2C_FIELD(arg0, s128 *, 0x8F0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), -0.99999995f);
            return;
        }
    } else if (id == 0xC4) {
        M2C_FIELD(arg0, f32 *, 0x8F0) *= 0.92f;
        M2C_FIELD(arg0, f32 *, 0x8F8) *= 0.92f;
        if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
            M2C_FIELD(arg0, s32 *, 0x380) = (s32) M2C_FIELD(arg0, f32 *, 0x440);
            func_002AE690(arg0, 0);
            func_002C3F00(0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x9A4) -= M2C_FIELD(arg0, f32 *, 0x398);
            if (M2C_FIELD(arg0, f32 *, 0x9A4) < -6.9999996f) {
                M2C_FIELD(arg0, f32 *, 0x9A4) = -6.9999996f;
            }
            M2C_FIELD(arg0, f32 *, 0x8F4) = M2C_FIELD(arg0, f32 *, 0x9A4);
        }
    } else if (id == 0xC5) {
        M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x9A0), vec_set(0.0f, -0.119999983f, 0.0f, 0.0f));
    } else if (id == 0xC6) {
        M2C_FIELD(arg0, s128 *, 0x8F0) = M2C_FIELD(arg0, s128 *, 0x9A0);
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x9A0), vec_set(0.0f, -0.119999983f, 0.0f, 0.0f));
        if (M2C_FIELD(arg0, s32 *, 0x97C) == 0 && M2C_FIELD(arg0, s8 *, 0x538) != 0) {
            func_0029BDD8(arg0, 0xD4, 1, 0, 1.9f);
            func_002C3F00(0);
        }
    } else if (id == 0xD4) {
        if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
            func_002AE690(arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x380) = (s32) M2C_FIELD(arg0, f32 *, 0x440);
            func_002C3F00(0);
            if (func_00298140() != 0) {
                func_002982E8();
            }
        }
    }
}
