#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
s32 func_001844F0(s32);
s32 func_00184530(s32);
s32 saru_part_find(s32, s128);
void func_001853E8(s32, s128, s128, s128);
void func_00185598(s32, s32);
void func_00185E00(s32, s32, s32, f32);
s32 func_001DA978(s32);
void func_00281BA0(s32, f32, f32);
s32 func_00281C10(s32);
void plamp_draw(s32, s32);
s32 motion_pose(s32);
s32 motion_find(s128);
s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);
s32 model_find(s128);
s32 model_point_names(s32, s32);
s32 model_point_matrices(s32, s32);
s32 model_queue_add(s32);
void func_00349080(s32, s32);
void *func_00359AB0(s32);
s128 func_00359BD0(s32);

extern ScriptValue D_004F7B70;
extern ScriptValue D_004F7B80;
extern ScriptValue D_004F7B90;
extern ScriptValue D_004F7BA0;

void func_001857E8(s32 arg0, s32 arg1) {
    u8 sp[0xE0] __attribute__((aligned(16)));
    s32 motion;
    s128 name;
    s32 flags;
    s32 none;
    s32 alternate;
    s128 zero;
    s128 row0, row1, row2;
    s128 temp_a1;
    s128 temp_a2;
    s32 temp_s1_3;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 var_s3;
    s64 temp_s0_2;
    s64 temp_s0_3;
    s64 temp_s1;
    s64 temp_s1_2;
    s64 temp_v0_7;
    u32 var_s5;
    void *temp_s4;
    void *var_s3_2;
    void *handles;

    if (M2C_FIELD(arg0, s32 *, 0x7150) != 0xFF) {
        var_s5 = 0;
        if (M2C_FIELD(arg0, u32 *, 0x7158) != 0) {
            var_s3 = arg0;
            do {
                temp_s4 = (void *)(var_s3 + 0x1D0);
                if (M2C_FIELD(var_s3, s32 *, 0x1E8) != 0xFF && M2C_FIELD(var_s3, s32 *, 0x1E4) <= 0) {
                    if (M2C_FIELD(var_s3, s32 *, 0x1E0) == 1) {
                        if (M2C_FIELD(var_s3, s32 *, 0x21C) == 0) {
                            func_00185598(arg0, (s32) temp_s4);
                        }
                    } else {
                        zero = (s128) 0;
                        M2C_FIELD(arg0, s32 *, 0x44) = model_find(M2C_FIELD(temp_s4, VecUnion *, 0).v);
                        M2C_FIELD(arg0, s32 *, 0x40) = motion_find(M2C_FIELD(((M2C_FIELD(var_s3, s32 *, 0x1F4) * 0x10) + temp_s4), s128 *, 0xF0));
                        M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(var_s3, f32 *, 0x200);
                        M2C_FIELD(arg0, s32 *, 0x4C) = 7;
                        func_001853E8(arg0, M2C_FIELD(arg0, VecUnion *, 0x140).v, M2C_FIELD(arg0, VecUnion *, 0x150).v, M2C_FIELD(arg0, VecUnion *, 0x160).v);
                        if (vec_equal(M2C_FIELD(var_s3, VecUnion *, 0x290).v, zero) != 0) {
                            mat_mul((void *)arg0, (void *)arg0, func_00359AB0(var_s3 + 0xEC0));
                        }
                        if (M2C_FIELD(var_s3, f32 *, 0x20C) > 0.0f) {
                            temp_v0 = motion_find(M2C_FIELD(((M2C_FIELD(var_s3, s32 *, 0x204) * 0x10) + temp_s4), s128 *, 0xF0));
                            M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(var_s3, f32 *, 0x208);
                            M2C_FIELD(arg0, s32 *, 0x60) = temp_v0;
                            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 8);
                            M2C_FIELD(arg0, f32 *, 0x68) = (f32) (1.0f - M2C_FIELD(var_s3, f32 *, 0x20C));
                        }
                        motion_pose(arg0);
                        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
                        temp_a1 = M2C_FIELD(var_s3, VecUnion *, 0x290).v;
                        if (vec_equal(temp_a1, zero) == 0) {
                            temp_a3 = motion_bone_matrix(M2C_FIELD(arg0, s32 *, 0x40), temp_a1);
                            row0 = M2C_FIELD(var_s3, VecUnion *, 0x250).v;
                            temp_a2 = M2C_FIELD(var_s3, VecUnion *, 0x280).v;
                            row1 = M2C_FIELD(var_s3, VecUnion *, 0x260).v;
                            row2 = M2C_FIELD(var_s3, VecUnion *, 0x270).v;
                            temp_v0_2 = vec_equal(temp_a2, zero);
                            M2C_FIELD(sp, VecUnion *, 0x0).v = row0;
                            M2C_FIELD(sp, VecUnion *, 0x10).v = row1;
                            M2C_FIELD(sp, VecUnion *, 0x20).v = row2;
                            if (temp_v0_2 != 0) {
                                temp_v0_3 = M2C_FIELD(temp_a3, VecUnion *, 0x30).v;
                                M2C_FIELD(var_s3, VecUnion *, 0x2A0).v = temp_v0_3;
                                M2C_FIELD(sp, VecUnion *, 0x30).v = temp_v0_3;
                            } else {
                                M2C_FIELD(var_s3, VecUnion *, 0x2A0).v = temp_a2;
                                M2C_FIELD(sp, VecUnion *, 0x30).v = temp_a2;
                            }
                            mat_mul(sp, sp, func_00359AB0((s32) (temp_s4 + 0xCF0)));
                            motion_bone_turn(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(var_s3, VecUnion *, 0x290).v, (s32) sp);
                        }
                        motion = (s32)temp_s4 + 0xD70;
                        if (M2C_FIELD(var_s3, u16 *, 0xF40) == 3) {
                            temp_v0_4 = func_00359BD0(motion);
                            temp_v1 = low_word(prot3w(temp_v0_4));
                            M2C_FIELD(arg0, s32 *, 0x70) = low_word(temp_v0_4);
                            M2C_FIELD(arg0, s32 *, 0x74) = temp_v1;
                            M2C_FIELD(arg0, s32 *, 0x78) = 0x38;
                            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x4000);
                        }
                        if (vec_is_nonzero(M2C_FIELD(var_s3, VecUnion *, 0x2B0).v) != 0) {
                            M2C_FIELD(arg0, s32 *, 0x8C) = 2;
                            flags = M2C_FIELD(arg0, s32 *, 0x4C) | 0x200;
                            name = M2C_FIELD(var_s3, VecUnion *, 0x1D0).v;
                            M2C_FIELD(arg0, s32 *, 0x4C) = flags;
                            M2C_FIELD(arg0, VecUnion *, 0x90).v = name;
                            M2C_FIELD(arg0, VecUnion *, 0xA0).v = (s128) M2C_FIELD(var_s3, VecUnion *, 0x2B0).v;
                        }
                        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x100);
                        temp_v0_5 = func_001844F0(arg0);
                        temp_v0_6 = func_00184530(temp_v0_5);
                        M2C_FIELD(arg0, s32 *, 0x84) = temp_v0_5;
                        if (M2C_FIELD(arg0, s32 *, 0x7150) != 0) {
                            func_00185E00(arg0, 0, temp_v0_6, 1.0f);
                        }
                        if (M2C_FIELD(var_s3, s32 *, 0x21C) == 0) {
                            model_queue_add(arg0);
                        }
                        M2C_FIELD(arg0, s32 *, 0x54) = 0x21;
                        temp_s1 = (u64)var_s5 << 0x20;
                        temp_s0_2 = (u64)(var_s5 + 0x200) << 0x20;
                        M2C_FIELD(arg0, s64 *, 0x58) = (s64) (temp_s1 | ((u32) (func_001DA978(arg1))));
                        model_point_names(arg0, (s32) (temp_s4 + 0x2F0));
                        model_point_matrices(arg0, (s32) (temp_s4 + 0x4F0));
                        M2C_FIELD(sp, VecUnion *, 0x40).v = D_004F7B70.q;
                        M2C_FIELD(sp, s32 *, 0x50) = 0x20;
                        M2C_FIELD(sp, s64 *, 0x58) = ((u64)(var_s5 + 0x100) << 0x20) | ((u32) (func_001DA978(arg1)));
                        M2C_FIELD(sp, VecUnion *, 0x60).v = D_004F7B80.q;
                        M2C_FIELD(sp, s32 *, 0x70) = 0x10;
                        temp_v0_7 = temp_s0_2 | ((u32) (func_001DA978(arg1)));
                        M2C_FIELD(sp, VecUnion *, 0x80).v = D_004F7B90.q;
                        M2C_FIELD(sp, s32 *, 0x90) = 1;
                        M2C_FIELD(sp, s64 *, 0x78) = temp_v0_7;
                        temp_s0_3 = temp_s0_2 | ((u32) (func_001DA978(arg1)));
                        M2C_FIELD(sp, VecUnion *, 0xA0).v = D_004F7BA0.q;
                        M2C_FIELD(sp, s64 *, 0x98) = temp_s0_3;
                        M2C_FIELD(sp, s32 *, 0xB0) = 0x28;
                        temp_s1_2 = temp_s1 | ((u32) (func_001DA978(arg1)));
                        M2C_FIELD(sp, VecUnion *, 0xC0).v = (s128) 0;
                        M2C_FIELD(sp, s64 *, 0xB8) = temp_s1_2;
                        M2C_FIELD(sp, s32 *, 0xD0) = 0;
                        M2C_FIELD(sp, s64 *, 0xD8) = 0;
                        func_00349080(arg0, (s32) (sp + 0x40));
                    }
                }
                var_s3 += 0xDF0;
                var_s5++;
            } while (var_s5 < M2C_FIELD(arg0, u32 *, 0x7158));
        }
        none = -1;
        alternate = 2;
        var_s3_2 = (void *)(arg0 + 0x71D0);
        handles = (void *)(arg0 + 0x71B8);
        for (var_s5 = 3; (s32) var_s5 >= 0; var_s5--) {
            if (M2C_FIELD(handles, s32 *, 0) != none) {
                temp_s1_3 = saru_part_find(arg0 + 0x1D0, M2C_FIELD(var_s3_2, VecUnion *, 0).v);
                if (func_00281C10(M2C_FIELD(handles, s32 *, 0)) == alternate) {
                    func_00281BA0(M2C_FIELD(handles, s32 *, 0), 0.1f, 1.0f);
                } else {
                    func_00281BA0(M2C_FIELD(handles, s32 *, 0), 1.0f, 1.0f);
                }
                plamp_draw(M2C_FIELD(handles, s32 *, 0), (s32) temp_s1_3);
            }
            var_s3_2 += 0x10;
            handles += 4;
        }
    }
}
