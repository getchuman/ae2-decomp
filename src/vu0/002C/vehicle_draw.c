#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
void func_001B9B30(s128, f32, f32);
void mat_turn_y(s32, f32);
f32 func_00271158(void);
s32 camera_is_free(void);
void pipocchi_set_seat(s32, s128, f32);
void func_002C8018(s32);
void func_002CB9B8(s32);
s32 motion_bone_matrix(s32, s128);
s32 model_is_outside(s32, s32);
s32 model_point_matrix(s32, s32, s128);
s32 model_queue_add(s32);
void func_00349080(s32, s32);
s128 func_00359BD0(s32);

extern M2C_UNK D_0051FD00[];
extern M2C_UNK D_0051FD10[];
extern M2C_UNK D_0051FD20[];
extern M2C_UNK D_0051FD30[];

typedef struct {
    u8 pad0[0x40];
    s128 bone;
    f32 turn;
    u8 pad54[0xC];
    void (*update)(void *, s32);
    u8 pad64[0x1C];
} KindRow;
extern KindRow D_004D5A10[];

void vehicle_draw(void *arg0) {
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
        if ((temp_a1 == 4) || !(D_003B20A0.pause & 4)) {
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
            M2C_MEMBER(sp, VecUnion *, 0x0).v = M2C_MEMBER((void *)D_0051FD00, VecUnion *, 0).v;
            M2C_MEMBER(sp, s32 *, 0x10) = 0x10;
            M2C_MEMBER(sp, VecUnion *, 0x20).v = M2C_MEMBER((void *)D_0051FD10, VecUnion *, 0).v;
            M2C_MEMBER(sp, s32 *, 0x30) = 0x21;
            M2C_MEMBER(sp, u64 *, 0x18) = temp_a4;
            if (M2C_MEMBER(arg0, s32 *, 0x50) == 4) {
                M2C_MEMBER(sp, s32 *, 0x30) = 0x31;
            }
            M2C_MEMBER(sp, VecUnion *, 0x40).v = (s128) 0;
            M2C_MEMBER(sp, u64 *, 0x38) = temp_a4;
            func_00349080((s32) temp_s2, (s32) sp);
            temp_a1_2 = D_004D5A10[M2C_MEMBER(arg0, s32 *, 0x50)].bone;
            M2C_MEMBER(sp, VecUnion *, 0x60).v = temp_a1_2;
            if ((s8) M2C_MEMBER(sp, VecUnion *, 0x60).v != 0) {
                temp_v0_2 = motion_bone_matrix(M2C_MEMBER(temp_s2, s32 *, 0x40), temp_a1_2);
                temp_f20 = D_004D5A10[M2C_MEMBER(arg0, s32 *, 0x50)].turn;
                mat_set_scale(0x70003210, (f32) 0.8f);
                mat_mul(0x70003210, temp_v0_2, 0x70003210);
                temp_v1_2 = vec_add_xyz(M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v, M2C_MEMBER(arg0, VecUnion *, 0x250).v);
                M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = temp_v1_2;
                M2C_MEMBER(arg0, VecUnion *, 0x460).v = temp_v1_2;
                mat_turn_y(0x70003250, temp_f20);
                pipocchi_set_seat(0x70003210, mat_apply(0x70003250, M2C_MEMBER(arg0, VecUnion *, 0x280).v), temp_f20);
            }
            if (M2C_MEMBER(arg0, s32 *, 0x50) != 1) {
                model_point_matrix(0x70003210, (s32) temp_s2, M2C_MEMBER((void *)D_0051FD20, VecUnion *, 0).v);
                M2C_MEMBER(arg0, VecUnion *, 0x4F0).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
                model_point_matrix(0x70003210, (s32) temp_s2, M2C_MEMBER((void *)D_0051FD30, VecUnion *, 0).v);
                M2C_MEMBER(arg0, VecUnion *, 0x500).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
            }
            if (((M2C_MEMBER(arg0, s32 *, 0x5C) == 0) || (camera_is_free() == 0) || !(func_00271158() < 0.1f)) && !(M2C_MEMBER(arg0, s32 *, 0x564) & 2) && (model_is_outside(M2C_MEMBER(temp_s2, s32 *, 0x44), (s32) temp_s2) == 0)) {
                model_queue_add((s32) temp_s2);
                func_001B9B30(M2C_MEMBER(arg0, VecUnion *, 0x10).v, M2C_MEMBER(arg0, f32 *, 0x48), 60.0f);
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
