#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_001C9178(s32, f32);
void func_001C91E8(s32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_0026F938(void);
s128 func_0026FB20(s32);
s128 func_0026FB60(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_0029A098(s32, s128, f32);
void func_0029B688(s32, s128, f32);
void func_0029B7B0(s32, s32, f32);

extern s32 D_003B2118[];
extern f32 D_003E0210[];
extern M2C_UNK D_004D54D0[];
extern s8 D_00535969;
extern f32 D_00536694;
extern f32 D_00536698;
extern s32 D_005366A4;
extern f32 D_005366A8;
extern M2C_UNK D_005DFB50[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002A9340(s32 arg0) {
    /* Matching devices: pin the height offset to f5 and preserve the order
       of the two speed loads relative to the flag update. */
    VecUnion focus;
    VecUnion eye;
    VecUnion hitDistance, distance;
    VecUnion desiredEye;
    VecUnion desiredFocus;
    f32 height;
    f32 temp_f0;
    f32 minHeight;
    f32 temp_f1;
    f32 fraction;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s128 temp_a0_2;
    s128 temp_s0;
    s128 temp_s1;
    s128 direction;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s32 temp_a0;
    s32 timer;
    s32 mode;
    void *params;
    void *target;

    temp_a0 = M2C_MEMBER(arg0, s32 *, 0xA60);
    target = M2C_MEMBER(arg0, void **, 0xAB0);
    params = (void *)D_004D54D0 + (M2C_MEMBER(arg0, s32 *, 0xA48) * 0x28);
    fraction = (f32) temp_a0 * 0.022222221f;
    if (temp_a0 == 0x2D) {
        if (float_abs(D_003E0210[0]) < 0.4f) {
            var_f1 = random_unit() - 0.5f;
        } else if (D_003E0210[0] < 0.0f) {
            var_f1 = -1.0f;
        } else {
            var_f1 = 1.0f;
        }
        D_00536698 = var_f1;
        if (func_0026F938() != M2C_MEMBER(arg0, s32 *, 0xFEC)) {
            D_005366A4 = func_0026F938();
            func_00270E38(-1, M2C_MEMBER(arg0, s32 *, 0xFEC));
            func_00270608(M2C_MEMBER(arg0, s32 *, 0xFEC), 0, 0.0f);
        }
        temp_f2 = M2C_MEMBER(params, f32 *, 0x1C);
        D_00536694 = temp_f2;
        if (M2C_MEMBER(arg0, s8 *, 0xA4C) != 0) {
            D_00536694 = temp_f2 + (random_unit() * temp_f2 * 0.15f);
        }
        D_00535969 = 0;
        if (M2C_MEMBER(arg0, s8 *, 0xA4C) == 0) {
            if (0.7f < random_unit()) {
                goto choose_view;
            }
        } else {

choose_view:
            temp_s1 = M2C_MEMBER(arg0, Vector *, 0x8A0).q;
            func_001C9178(0x70003210, (random_unit() - 0.5f) * 3.1415926f);
            func_001C91E8(0x70003250, (random_unit() - 0.5f) * 2.5132738f);
            M2C_MEMBER((void *)D_005DFB50, Vector *, 0).q = vec_add_xyz(temp_s1, mat_apply((void *)0x70003210, mat_apply((void *)0x70003250, vec_sub_xyz(func_0026FB20(-1), temp_s1))));
            height = low_float(prot3w(temp_s1));
            if (M2C_MEMBER((void *)D_005DFB50, f32 *, 4) < height) {
                M2C_MEMBER((void *)D_005DFB50, f32 *, 4) = height;
            }
            /* Both draws advance the shared state. Only the second sets the angle. */
            random_unit();
            temp_f0 = random_unit() - 0.5f;
            D_00535969 = 1;
            D_005366A8 = temp_f0 * 0.5235987f;
            temp_v0 = func_0026FB20(-1);
            if (func_001D3CE0(temp_v0, M2C_MEMBER((void *)D_005DFB50, Vector *, 0).q, (s32) &focus.v, (s32) &eye.v, 1, 0) == 2) {
                temp_v1 = vec_sub(temp_v0, focus.v);
                hitDistance.v = vec_length(temp_v1);
                if (hitDistance.f[0] > 15.0f) {
                    M2C_MEMBER((void *)D_005DFB50, Vector *, 0).q = vec_add(focus.v, vec_with_length(temp_v1, 15.0f));
                } else {
                    D_00535969 = 0;
                }
            }
        }
    }
    temp_v0_2 = vec_sub_xyz(M2C_MEMBER(target, Vector *, 0x10).q, M2C_MEMBER(arg0, Vector *, 0x8A0).q);
    temp_s0 = vec_with_y(temp_v0_2, 0.0f);
    direction = vec_normalize(temp_s0);
    func_0029B7B0(arg0, 8, 0.85f);
    mode = M2C_MEMBER(arg0, s32 *, 0xA48);
    if ((u32) (mode - 2) < 5U) {
        if (M2C_MEMBER(arg0, s8 *, 0xA4C) != 0) {
            goto check_mode;
        }
        func_0029B688(arg0, direction, 0.26179934f);
    } else {
check_mode:
        if (mode == 1) {
            func_0029B688(arg0, M2C_MEMBER(arg0, Vector *, 0xBE0).q, 0.3490658f);
        }
    }
    distance.v = vec_length(temp_s0);
    if (distance.f[0] < 5.9999996f) {
        func_0029A098(arg0, vec_scale(direction, -0.89999992f), 0.9f);
    }
    M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (M2C_MEMBER(arg0, f32 *, 0x570) * 0.8f);
    M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.8f);
    if (D_00535969 != 0) {
        eye.v = func_0026FB20(-1);
        focus.v = func_0026FB60(-1);
        temp_a0_2 = vec_add(M2C_MEMBER(arg0, Vector *, 0xA90).q, vec_set(0.0f, 8.9999991f, 0.0f, 0.0f));
        desiredEye.v = M2C_MEMBER((void *)D_005DFB50, Vector *, 0).q;
        {
            register f32 offset __asm__("$f5") = 4.9999996f;
            minHeight = M2C_MEMBER(arg0, f32 *, 0x8A4) + offset;
        }
        desiredFocus.v = temp_a0_2;
        eye.f[0] = desiredEye.f[0] * 0.08f + eye.f[0] * 0.92f;
        eye.f[1] = desiredEye.f[1] * 0.08f + eye.f[1] * 0.92f;
        eye.f[2] = desiredEye.f[2] * 0.08f + eye.f[2] * 0.92f;
        eye.f[3] = 1.0f;
        eye.f[1] = float_max(eye.f[1], minHeight);
        focus.f[0] = desiredFocus.f[0] * 0.05f + focus.f[0] * 0.95f;
        focus.f[1] = desiredFocus.f[1] * 0.05f + focus.f[1] * 0.95f;
        focus.f[2] = desiredFocus.f[2] * 0.05f + focus.f[2] * 0.95f;
        focus.f[3] = 1.0f;
        func_0026FCD8(-1, eye.v);
        func_0026FD40(-1, focus.v);
        func_0026FDA8(M2C_MEMBER(arg0, s32 *, 0xFEC), D_005366A8 * float_min((1.0f - fraction) * 4.0f, 1.0f));
    }
    temp_f1 = M2C_MEMBER(arg0, f32 *, 0x524);
    if ((M2C_MEMBER(params, f32 *, 0x14) <= temp_f1) && (temp_f1 < M2C_MEMBER(params, f32 *, 0x18))) {
        __asm__("" ::: "memory");
        var_f0 = D_00536694;
        goto store_speed;
    } else if (M2C_MEMBER(params, f32 *, 0x18) < temp_f1) {
        if (M2C_MEMBER(arg0, s8 *, 0xA4C) != 0) {
            var_f0_2 = 1.0f;
            if (M2C_MEMBER(arg0, s32 *, 0xA48) != 1) {
                var_f0_2 = 1.4f;
            }
            M2C_MEMBER(arg0, f32 *, 0x534) = var_f0_2;
            M2C_MEMBER(arg0, s8 *, 0x56A) = 0;
        } else {
            var_f0 = 1.1f;
            __asm__("" : : "f"(var_f0));
            M2C_MEMBER(arg0, s8 *, 0x56A) = 1;
store_speed:
            M2C_MEMBER(arg0, f32 *, 0x534) = var_f0;
        }
    }
    if ((M2C_MEMBER(arg0, s8 *, 0x10C0) == 0) && (M2C_MEMBER(params, f32 *, 0x18) <= temp_f1)) {
        M2C_MEMBER(arg0, s8 *, 0x10C0) = 1;
        func_001B79C0(0x810);
        if (D_003B2118[0] != 0x1E) {
            func_001B79C0(0x1142);
        }
        func_0029A098(arg0, vec_scale(M2C_MEMBER(arg0, Vector *, 0xBE0).q, 1.1f), 0.92f);
        M2C_MEMBER(arg0, f32 *, 0x8F0) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F0) * 0.5f);
        M2C_MEMBER(arg0, f32 *, 0x8F8) = (f32) (M2C_MEMBER(arg0, f32 *, 0x8F8) * 0.5f);
    }
    timer = M2C_MEMBER(arg0, s32 *, 0xA60);
    if (timer != 0) {
        M2C_MEMBER(arg0, s32 *, 0xA60) = (s32) (timer - 1);
    }
}
