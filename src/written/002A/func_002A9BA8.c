#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_00192E70(s32);
void func_0019D620(s32);
f32 func_001A2C40(f32);
s32 func_001AD208(s32);
s32 func_001B79C0(s32);
void func_001B7BD0(s32, f32);
void func_001B86E8(s32, s32, s32);
s32 func_001BB2A8(s32);
s32 func_001C6808(s32);
void func_001C9178(s32, f32);
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_0026F938(void);
s128 func_0026FB20(s32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_002810E8(void);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002817A0(s32, s32);
s32 func_002817C8(s32, s32);
void func_002A8BD0(s32, s32);
void func_002B3F00(s32, s32);
void func_00344C48(s32);

extern s128 D_0051F3F0;
extern s128 D_0051F400;
extern s128 D_0051F410;
extern s128 D_0051F420;
extern s128 D_0051F430;
extern s128 D_0051F440;
extern s128 D_0051F450;
extern s8 D_00535968;
extern f32 D_0053596C;
extern f32 D_00536678;
extern f32 D_0053667C;
extern f32 D_00536680;
extern f32 D_00536684;
extern f32 D_00536688;
extern f32 D_0053668C;
extern f32 D_00536690;
extern s32 D_0053669C;
extern s32 D_005366A0;
extern s32 D_005366A4;
extern volatile s128 D_005DFB30;
extern volatile s128 D_005DFB40;

void func_002A9BA8(s32 object) {
    /* Matching devices: keep the object in s1, mode and the global address
       in v1 in separate scopes, and the sound choice in s2. Volatile
       preserves the initial order of the two camera vector stores. */
    register s32 arg0 __asm__("$17") = object;
    VecUnion length;
    VecUnion hit;
    VecUnion normal;
    VecUnion eye;
    VecUnion focus;
    s128 probe;
    s128 probeNormal;
    register void *globals __asm__("$3");
    f32 temp_a0_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 bob;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 floor;
    f32 offset;
    f32 wave;
    f32 temp_f20;
    f32 radius;
    f32 fraction;
    f32 temp_f2;
    f32 temp_f4;
    f32 var_f0;
    f32 angle;
    f32 roll;
    s128 rotated;
    s128 temp_v0;
    s128 temp_v0_4;
    s128 temp_v0_7;
    s128 position;
    s128 direction;
    s32 temp_a1;
    s32 temp_s0;
    s32 frames;
    s32 last;
    s32 remaining;
    s32 temp_v1;
    register s32 choice __asm__("$18");

    temp_s0 = func_001AD208(M2C_MEMBER(&D_003B20A0, s32 *, 0x78));
    last = func_001BB2A8(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) >= (temp_s0 - 1);
    frames = M2C_MEMBER(arg0, s32 *, 0xA64);
    M2C_MEMBER(arg0, s128 *, 0x8F0) = (s128) 0;
    fraction = (f32) frames * 0.014285714f;
    if (frames != 0x46) {
        goto block_21;
    }
    if (func_0026F938() == M2C_MEMBER(arg0, s32 *, 0xFEC)) {
        goto block_3;
    }
    D_005366A4 = func_0026F938();
    func_00270E38(-1, M2C_MEMBER(arg0, s32 *, 0xFEC));
    func_00270608(M2C_MEMBER(arg0, s32 *, 0xFEC), 0, 0.0f);
block_3:
    D_0053669C = random_below(2);
    D_005366A0 = random_below(2);
    temp_f1 = (random_unit() * 15.9999991f) + -4.9999996f;
    D_00536678 = temp_f1;
    temp_a1 = M2C_MEMBER(arg0, s32 *, 0xA48);
    if (temp_a1 == 3) {
        goto block_5;
    }
    if (temp_a1 != 5) {
        goto block_6;
    }
block_5:
    D_00536678 = temp_f1 - 7.9999996f;
block_6:
    D_0053667C = random_unit() * 25.0f;
    D_00536680 = (random_unit() * 20.0f) + 5.0f;
    D_00536684 = (random_unit() * 27.999999f) + 35.0f;
    D_00536688 = (random_unit() * 31.999999f) + 10.0f;
    temp_v0 = func_0026FB20(-1);
    D_005DFB40 = temp_v0;
    D_005DFB30 = temp_v0;
    D_00536690 = random_unit();
    var_f0 = (random_unit() * 0.3f) + 0.6f;
    if (last == 0) {
        goto block_8;
    }
    var_f0 = 0.9f;
block_8:
    D_0053668C = var_f0;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xA48);
    if ((u32) (temp_v1 - 3) >= 2U) {
        goto block_11;
    }
    D_0053669C = 1;
    goto block_12;
block_11:
    D_0053669C = ((u32) (temp_v1 - 5) < 2U) ? 0 : D_0053669C;
block_12:
    {
        register s32 mode __asm__("$3") = M2C_MEMBER(arg0, s32 *, 0xA48);
        if (mode != 9) goto block_17;
    }
    D_0053667C = 0.0f;
    D_00536680 = (random_unit() * 10.0f) + -5.0f;
    D_00536684 = (random_unit() * 10.0f) + 40.0f;
    D_00536688 = (random_unit() * 10.0f) + 10.0f;
    D_0053668C = (random_unit() * 0.3f) + 0.3f;
    if (M2C_MEMBER(arg0, s8 *, 0x37A) == 0) {
        goto block_16;
    }
    if (M2C_MEMBER(arg0, s8 *, 0xA04) != 0) {
        goto block_16;
    }
    D_0053667C = random_unit() * 10.0f;
    D_00536680 = (random_unit() * 20.0f) + 5.0f;
block_16:

block_17:
    globals = &D_003B20A0;
    __asm__("" : : "r"(globals));
    D_0053596C = 0.0f;
    if ((u32) (M2C_FIELD(globals, s32 *, 0x7C) - 0x59) < 9U) {
        goto block_19;
    }
    if (last == 0) {
        goto block_20;
    }
block_19:
    M2C_MEMBER(arg0, s32 *, 0xA44) = 1;
    func_00344C48(3);
    D_00535968 = 0;
block_20:
    func_002810E8();
    goto block_22;
block_21:
block_22:
    if (frames != 0x43) {
        goto block_32;
    }
    func_002817A0(func_00281290(D_0051F3F0, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 4.9999996f, 0.0f, 0.0f))), 4);
    if (frames != 0x43) {
        goto block_32;
    }
    direction = vec_scale(vec_normalize(M2C_MEMBER(arg0, s128 *, 0xBD0)), -1.0f);
    length.v = vec_length(direction);
    if (length.f[0] != 0.0f) {
        goto block_26;
    }
    direction = vec_set(0.00001f, 1.0f, 0.0f, 0.0f);
block_26:
    if (func_001D3CE0(M2C_MEMBER(arg0, s128 *, 0xA90), vec_add(M2C_MEMBER(arg0, s128 *, 0xA90), vec_with_y((s128) 0, -14.9999991f)), (s32) &hit, (s32) &normal, 7, (u32)arg0) == 2) {
        goto block_28;
    }
    goto block_30;
block_28:
    position = vec_add(hit.v, vec_with_y((s128) 0, -2.9999998f));
    goto block_31;
block_30:
    temp_v0_4 = M2C_MEMBER(arg0, s128 *, 0xA90);
    position = vec_with_y(temp_v0_4, M2C_MEMBER(arg0, f32 *, 0x8A4));
block_31:
    func_002817A0(func_002812C0(D_0051F400, position, (s128) 0, (random_unit() * 0.5f) + 1.4f), 4);
    func_002817A0(func_002812C0(D_0051F410, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 0.0f, 0.0f, 0.0f)), direction, (random_unit() * 0.3f) + 1.0f), 4);
block_32:
    if (frames != 0x11) {
        goto block_34;
    }
    func_002817A0(func_00281290(D_0051F420, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 4.9999996f, 0.0f, 0.0f))), 4);
block_34:
    if (frames != 0x41) {
        goto block_36;
    }
    func_002817A0(func_00281290(D_0051F430, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 1.9999999f, 0.0f, 0.0f))), 4);
block_36:
    if (frames != 0x30) {
        goto block_39;
    }
    if (!(random_unit() < 0.5f)) {
        goto block_39;
    }
    func_002817A0(func_00281290(D_0051F440, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 6.4999996f, 0.0f, 0.0f))), 4);
block_39:
    if (frames != 9) {
        goto block_41;
    }
    func_002817C8(func_002817A0(func_002812C0(D_0051F450, vec_add_xyz(M2C_MEMBER(arg0, s128 *, 0xA90), vec_set(0.0f, 0.1f, 0.0f, 0.0f)), (s128) 0, (random_unit() * 0.2f) + 0.9f), 4), (s32) (random_unit() * 12.0f));
block_41:
    if (frames != 0x43) {
        goto block_53;
    }
    func_001B7BD0(func_001B79C0(8), (random_unit() * 0.3f) + 0.4f);
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 0x1E) {
        goto block_44;
    }
    func_001B79C0(0x1141);
block_44:
    func_001B79C0(0x38);
    func_001B79C0(0x37);
    temp_a0_2 = random_unit();
    /* Release s0 before selecting the effect. */
    __asm__("" ::: "$16");
    choice = 0xD;
    if (!(0.3f < temp_a0_2)) {
        goto block_47;
    }
    choice = 0xE;
    if (temp_a0_2 < 0.5f) {
        goto block_47;
    }
    choice = 0xD;
block_47:
    func_002B3F00(arg0, (func_001C6808(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) == 0) ? choice : 0xE);
    if (func_001C6808(M2C_MEMBER(&D_003B20A0, s32 *, 0x78)) == 0) {
        goto block_49;
    }
    func_001B79C0(0x1805);
    goto block_53;
block_49:
    if (last == 0) {
        goto block_52;
    }
    func_001B86E8(1, 0, 0x5A);
    goto block_53;
block_52:
    func_001B79C0(0x1805);
block_53:
    if (frames != 0x42) {
        goto block_55;
    }
    func_001B79C0(0x37);
block_55:
    if (frames != 0x2D) {
        goto block_57;
    }
    func_001B79C0(0x39);
block_57:
    if (frames != 0x15) {
        goto block_59;
    }
    func_001B79C0(0x40);
block_59:
    if (!(0.6f < fraction)) {
        goto block_62;
    }
    func_00192E70(frames);
    goto block_63;
block_62:
    func_00192E70(((s32) (frames * 2) / 3) + 0x14);
block_63:
    if (!(fraction < 0.15f)) {
        goto block_65;
    }
    M2C_MEMBER(arg0, f32 *, 0x534) = (f32) 0.05f;
block_65:
    if (M2C_MEMBER(arg0, s32 *, 0xA64) >= 2) {
        goto block_68;
    }
    M2C_MEMBER(&D_003B20A0, s32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) & ~4);
    goto block_69;
block_68:
    M2C_MEMBER(&D_003B20A0, s32 *, 0x64) = (s32) (M2C_MEMBER(&D_003B20A0, s32 *, 0x64) | 4);
block_69:
    M2C_MEMBER(arg0, f32 *, 0x570) = (f32) (M2C_MEMBER(arg0, f32 *, 0x570) * 0.94f);
    M2C_MEMBER(arg0, f32 *, 0x578) = (f32) (M2C_MEMBER(arg0, f32 *, 0x578) * 0.94f);
    if (!(D_0053596C > 0.0f)) {
        goto block_74;
    }
    temp_f0 = D_0053596C * 0.8f;
    if (temp_f0 < 0.01f) D_0053596C = 0.0f;
    else D_0053596C = temp_f0;
block_74:
    radius = D_00536684 + (D_00536688 * fraction);
    focus.v = vec_add(M2C_MEMBER(arg0, s128 *, 0xA90), vec_with_y((s128) 0, D_00536678));
    angle = (1.0f - fraction) * 6.2831851f * D_0053668C;
    if (D_0053669C == 0) {
        goto block_76;
    }
    angle = -angle;
block_76:
    func_001C9178(0x70003210, angle);
    temp_v0_7 = vec_sub_xyz(D_005DFB30, focus.v);
    rotated = mat_apply((void *)0x70003210, vec_scale(vec_normalize(vec_with_y(temp_v0_7, 0.0f)), radius));
    eye.v = func_0026FB20(-1);
    temp_f1_2 = focus.f[0] + low_float(rotated);
    temp_f2 = low_float(pcpyud_a0(rotated));
    eye.f[0] = temp_f1_2;
    eye.f[2] = focus.f[2] + temp_f2;
    wave = func_001A2C40(angle) + 0.9f;
    floor = M2C_MEMBER(arg0, f32 *, 0x8A4) + 4.9999996f;
    offset = focus.f[1] + D_0053667C;
    eye.f[3] = 1.0f;
    temp_f4 = D_00536680 * wave;
    temp_f1_3 = (eye.f[1] * 0.8f) + ((offset + temp_f4) * 0.2f);
    eye.f[1] = temp_f1_3;
    eye.f[1] = float_max(temp_f1_3, floor);
    if (frames < 0x14) {
        goto block_78;
    }
    temp_f20 = (f32) (0x46 - frames) * 0.02f;
    temp_f0_2 = temp_f20 * 12.5663701f;
    bob = func_001A2C40(float_mod(temp_f0_2, 6.2831851f) - 1.5707963f) * (1.0f - temp_f20);
    eye.f[1] += bob * -0.2f;
    focus.f[1] += bob * -1.6f;
block_78:
    roll = D_00536690 * 0.26179934f * fraction;
    if (D_005366A0 == 0) {
        goto block_80;
    }
    roll = -roll;
block_80:
    if (func_001D3CE0(D_005DFB40, vec_add(eye.v, vec_with_length(vec_sub(eye.v, D_005DFB40), 10.0f)), (s32) &probe, (s32) &probeNormal, 1, 0) == 0) {
        goto block_82;
    }
    D_0053596C = 1.0f;
block_82:
    func_0026FCD8(-1, eye.v);
    func_0026FD40(-1, focus.v);
    func_0026FDA8(-1, roll);
    D_005DFB40 = eye.v;
    M2C_MEMBER(arg0, f32 *, 0xA5C) = 1.0f;
    M2C_MEMBER(arg0, s8 *, 0x56A) = 0;
    M2C_MEMBER(arg0, s8 *, 0x10C1) = 0;
    M2C_MEMBER(arg0, s8 *, 0x10C2) = 0;
    if (!(0.7f < fraction)) {
        goto block_85;
    }
    if (!(frames & 1)) {
        goto block_86;
    }
    M2C_MEMBER(arg0, s32 *, 0xA64) = (s32) (M2C_MEMBER(arg0, s32 *, 0xA64) - 1);
block_85:
block_86:
    remaining = M2C_MEMBER(arg0, s32 *, 0xA64) - 1;
    M2C_MEMBER(arg0, s32 *, 0xA64) = remaining;
    if (remaining > 0) {
        goto block_89;
    }
    func_002A8BD0(arg0, 1);
    goto block_93;
block_89:
    if (last == 0) {
        goto block_94;
    }
    func_00192E70(0x50);
    if (!(0.48f < fraction)) {
        goto block_94;
    }
    if (!(fraction < 0.75f)) {
        goto block_95;
    }
    {
        register s32 enabled __asm__("$16") = 1;
        func_0019D620(1);
        D_00535968 = enabled;
    }
block_93:
block_94:
block_95:
    return;
}
