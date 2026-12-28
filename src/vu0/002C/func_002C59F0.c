#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_001B9B30(s128, f32, f32);
void func_001C9178(s32, f32);
f32 func_00271158(void);
s32 func_002711C0(void);
void func_00294C20(s32, s128, f32);
void func_002C8018(s32);
void func_002CB9B8(s32);
s32 func_00343410(s32, s128);
s32 func_00347EA0(s32, s32);
s32 func_00348628(s32, s32, s128);
s32 func_00348A68(s32);
void func_00349080(s32, s32);
s128 func_00359BD0(s32);

extern s32 D_003B2104[];
extern M2C_UNK D_0051FD00[];
extern M2C_UNK D_0051FD10[];
extern M2C_UNK D_0051FD20[];
extern M2C_UNK D_0051FD30[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

typedef struct {
    u8 pad0[0x40];
    s128 bone;
    f32 turn;
    u8 pad54[0xC];
    void (*update)(void *, s32);
    u8 pad64[0x1C];
} KindRow;
extern KindRow D_004D5A10[];

void func_002C59F0(void *arg0) {
    u8 sp[0x70];
    f32 temp_f20;
    s128 temp_a1_2;
    s128 temp_v0;
    s128 temp_v1_2;
    s32 temp_a1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_3;
    u64 temp_a4;
    void *temp_a0;
    void *temp_s2;

    temp_s2 = arg0 + 0x70;
    if ((M2C_MEMBER(arg0, s32 *, 0x3C) != 0) && (M2C_MEMBER(arg0, s32 *, 0x60) > 0)) {
        temp_a1 = M2C_MEMBER(arg0, s32 *, 0x50);
        if ((temp_a1 == 4) || !(D_003B2104[0] & 4)) {
            D_004D5A10[temp_a1].update(arg0, temp_a1);
            temp_a0 = arg0 + 0x470;
            if (M2C_MEMBER(temp_a0, u16 *, 0) == 3) {
                temp_v0 = func_00359BD0((s32) temp_a0);
                temp_v1 = low_word(prot3w(temp_v0));
                M2C_MEMBER(temp_s2, s32 *, 0x70) = low_word(temp_v0);
                M2C_MEMBER(temp_s2, s32 *, 0x74) = temp_v1;
                M2C_MEMBER(temp_s2, s32 *, 0x78) = 0x38;
                M2C_MEMBER(temp_s2, s32 *, 0x4C) = (s32) (M2C_MEMBER(temp_s2, s32 *, 0x4C) | 0x4000);
            }
            temp_a4 = (u64) ((s64) arg0 << 0x20) >> 0x20;
            M2C_MEMBER(sp, Vector *, 0x0).q = M2C_MEMBER((void *)D_0051FD00, Vector *, 0).q;
            M2C_MEMBER(sp, s32 *, 0x10) = 0x10;
            M2C_MEMBER(sp, Vector *, 0x20).q = M2C_MEMBER((void *)D_0051FD10, Vector *, 0).q;
            M2C_MEMBER(sp, s32 *, 0x30) = 0x21;
            M2C_MEMBER(sp, u64 *, 0x18) = temp_a4;
            if (M2C_MEMBER(arg0, s32 *, 0x50) == 4) {
                M2C_MEMBER(sp, s32 *, 0x30) = 0x31;
            }
            M2C_MEMBER(sp, Vector *, 0x40).q = (s128) 0;
            M2C_MEMBER(sp, u64 *, 0x38) = temp_a4;
            func_00349080((s32) temp_s2, (s32) sp);
            temp_a1_2 = D_004D5A10[M2C_MEMBER(arg0, s32 *, 0x50)].bone;
            M2C_MEMBER(sp, Vector *, 0x60).q = temp_a1_2;
            if ((s8) M2C_MEMBER(sp, Vector *, 0x60).q != 0) {
                temp_v0_2 = func_00343410(M2C_MEMBER(temp_s2, s32 *, 0x40), temp_a1_2);
                temp_f20 = D_004D5A10[M2C_MEMBER(arg0, s32 *, 0x50)].turn;
                mat_set_scale(0x70003210, (f32) 0.8f);
                mat_mul(0x70003210, temp_v0_2, 0x70003210);
                temp_v1_2 = vec_add_xyz(M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q, M2C_MEMBER(arg0, Vector *, 0x250).q);
                M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q = temp_v1_2;
                M2C_MEMBER(arg0, Vector *, 0x460).q = temp_v1_2;
                func_001C9178(0x70003250, temp_f20);
                func_00294C20(0x70003210, mat_apply(0x70003250, M2C_MEMBER(arg0, Vector *, 0x280).q), temp_f20);
            }
            if (M2C_MEMBER(arg0, s32 *, 0x50) != 1) {
                func_00348628(0x70003210, (s32) temp_s2, M2C_MEMBER((void *)D_0051FD20, Vector *, 0).q);
                M2C_MEMBER(arg0, Vector *, 0x4F0).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
                func_00348628(0x70003210, (s32) temp_s2, M2C_MEMBER((void *)D_0051FD30, Vector *, 0).q);
                M2C_MEMBER(arg0, Vector *, 0x500).q = (s128) M2C_MEMBER((void *)0x70003000, Vector *, 0x240).q;
            }
            if (((M2C_MEMBER(arg0, s32 *, 0x5C) == 0) || (func_002711C0() == 0) || !(func_00271158() < 0.1f)) && !(M2C_MEMBER(arg0, s32 *, 0x564) & 2) && (func_00347EA0(M2C_MEMBER(temp_s2, s32 *, 0x44), (s32) temp_s2) == 0)) {
                func_00348A68((s32) temp_s2);
                func_001B9B30(M2C_MEMBER(arg0, Vector *, 0x10).q, M2C_MEMBER(arg0, f32 *, 0x48), 60.0f);
                temp_v1_3 = M2C_MEMBER(arg0, s32 *, 0x50);
                if (temp_v1_3 == 0) {
                    func_002C8018((s32) arg0);
                } else if (temp_v1_3 == 4) {
                    func_002CB9B8((s32) arg0);
                }
            }
        }
    }
}
