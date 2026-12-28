#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_0019BB00(void);
f32 func_001A2C40(f32);
s32 func_0026F938(void);
void func_002710C8(s32, s32, s128);
void func_00272460(s32);
void func_00273378(s32);
void func_002737E8(s32);
void func_00273A30(s32);
void func_00273E20(s32);
void func_00274440(s32);
void func_00274FB0(s32);
void func_00275310(s32);
void func_00275408(s32);
void func_002754A8(s32);
void func_002756C0(s32);
void func_00275BB8(s32);
void *func_002C3258(s32);

extern f32 D_003E01F0[];
typedef struct { u8 p0[0x60]; s32 f60; s32 f64; } T004D08F0;
extern T004D08F0 D_004D08F0;
extern M2C_UNK D_005D6650[];
extern M2C_UNK D_005D6660[];

void func_00272E40(s32 arg0) {
    f32 dot;
    f32 weight154;
    f32 temp_f2;
    f32 temp_f4;
    f32 weight164;
    s128 temp_a2;
    s32 mode;
    s32 temp_v0_2;
    s32 override;
    s64 flags;
    void *player;
    f32 weight;
    f32 end;

    if (M2C_MEMBER(arg0, void **, 0x64) != NULL) {
        func_00272460(arg0);
        mode = M2C_MEMBER(arg0, s32 *, 0x70);
        M2C_MEMBER((void *)D_005D6660, VecUnion *, 0).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x160).v;
        M2C_MEMBER((void *)D_005D6650, VecUnion *, 0).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x150).v;
        dot = vec_x(vec_dot(M2C_MEMBER(arg0, VecUnion *, 0xF0).v, M2C_MEMBER(arg0, VecUnion *, 0xA0).v));
        if (func_001A2C40(0x1.657180p-4f) < dot) {
            temp_v0_2 = M2C_MEMBER(arg0, s32 *, 0x130) + 4;
            M2C_MEMBER(arg0, s32 *, 0x130) = temp_v0_2;
            if (temp_v0_2 < 0x65) {
                goto block_8;
            }
            M2C_MEMBER(arg0, s32 *, 0x130) = 0x64;
            goto block_8;
        }
        if (M2C_MEMBER(arg0, s32 *, 0x130) != 0) {
            M2C_MEMBER(arg0, s32 *, 0x130) = (s32) (M2C_MEMBER(arg0, s32 *, 0x130) - 1);
        }
        M2C_MEMBER(arg0, f32 *, 0x224) = 1.0f;
    block_8:
        if (M2C_MEMBER(arg0, s32 *, 0x140) != 0) {
            M2C_MEMBER(arg0, s32 *, 0x130) = 0x3E7;
            goto block_13;
        }
        if (D_003E01F0[0] == 0.0f) {
            M2C_MEMBER(arg0, s32 *, 0x130) = 0;
            M2C_MEMBER(arg0, f32 *, 0x224) = 1.0f;
        }
    block_13:
        func_00273378(arg0);
        if (mode == 0xF) {
            D_004D08F0.f60 = 0x64;
            D_004D08F0.f64 = 0;
        }
        func_00273E20(arg0);
        if (func_0019BB00() == 3) {
            func_002737E8(arg0);
        }
        func_00273A30(arg0);
        func_00274440(arg0);
        func_002756C0(arg0);
        func_00275408(arg0);
        func_00274FB0(arg0);
        if (mode == 0x27) {
            M2C_MEMBER(arg0, f32 *, 0x164) = (f32) ((M2C_MEMBER((void *)D_005D6660, f32 *, 4) * 0x1.999998p-6f) + (M2C_MEMBER(arg0, f32 *, 0x164) * 0x1.f33332p-1f));
            M2C_MEMBER(arg0, f32 *, 0x150) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 0) * 0.95f) + (M2C_MEMBER(arg0, f32 *, 0x150) * 0x1.999998p-5f));
            M2C_MEMBER(arg0, f32 *, 0x158) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 8) * 0.95f) + (M2C_MEMBER(arg0, f32 *, 0x158) * 0x1.999998p-5f));
            M2C_MEMBER(arg0, f32 *, 0x154) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 4) * 0.04f) + (M2C_MEMBER(arg0, f32 *, 0x154) * 0.96f));
            goto block_37;
        }
        weight164 = 0.015f;
        weight154 = 0x1.999998p-5f;
        weight = 0.65f;
        override = 0;
        if ((u32) (mode - 7) >= 2U) {
            if (mode != 0xE) {
                goto block_22;
            }
        }
        override = 1;
    block_22:
        if (mode == 0x19) {
            weight154 = 0.015f;
            weight164 = weight154;
            goto block_28;
        }
        if (M2C_MEMBER(arg0, s32 *, 0x7C) == 2) {
            weight164 = 0x1.999998p-6f;
            weight154 = 0.02f;
        }
    block_28:
        flags = M2C_MEMBER(arg0, s64 *, 0x208);
        if (M2C_MEMBER(arg0, s32 *, 0x1F8) >= 8) {
            weight154 = 0x1.999998p-3f;
        }
        if (flags & ((s64) 0xFFFF << 32)) {
            if (override == 0) {
                goto block_33;
            }
        }
        M2C_MEMBER(arg0, f32 *, 0x164) = (f32) ((M2C_MEMBER((void *)D_005D6660, f32 *, 4) * weight164) + (M2C_MEMBER(arg0, f32 *, 0x164) * (1.0f - weight164)));
    block_33:
        if (flags & ((s64) 0xFFFF << 32)) {
            if (override == 0) {
                goto block_36;
            }
        }
        M2C_MEMBER(arg0, f32 *, 0x154) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 4) * weight154) + (M2C_MEMBER(arg0, f32 *, 0x154) * (1.0f - weight154)));
    block_36:
        M2C_MEMBER(arg0, f32 *, 0x150) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 0) * weight) + (M2C_MEMBER(arg0, f32 *, 0x150) * (1.0f - weight)));
        M2C_MEMBER(arg0, f32 *, 0x158) = (f32) ((M2C_MEMBER((void *)D_005D6650, f32 *, 8) * weight) + (M2C_MEMBER(arg0, f32 *, 0x158) * (1.0f - weight)));
    block_37:
        temp_f4 = M2C_MEMBER(arg0, f32 *, 0x1EC);
        if (temp_f4 != 0.0f) {
            temp_f2 = M2C_MEMBER(arg0, f32 *, 0x94);
            M2C_MEMBER(arg0, f32 *, 0x154) = float_clamp(M2C_MEMBER(arg0, f32 *, 0x154) + temp_f4, temp_f2 + -15.0f, temp_f2 + 90.0f);
        }
        M2C_MEMBER(arg0, f32 *, 0x16C) = 1.0f;
        M2C_MEMBER(arg0, f32 *, 0x15C) = 1.0f;
        func_00275310(arg0);
        player = func_002C3258(0);
        if (M2C_MEMBER(player, s32 *, 0x364) == 0x2D) {
            if (M2C_MEMBER(player, s8 *, 0x37B) != 1) {
                goto block_47;
            }
            temp_a2 = (s128) 0;
            M2C_MEMBER(arg0, f32 *, 0x154) = (f32) ((M2C_MEMBER(arg0, f32 *, 0x154) * 0.5f) + (M2C_MEMBER(player, f32 *, 0x9B4) * 0.5f));
            M2C_MEMBER(arg0, f32 *, 0x1DC) = 10.0f;
            M2C_MEMBER(arg0, f32 *, 0x164) = (f32) ((M2C_MEMBER(arg0, f32 *, 0x164) * 0x1.999998p-1f) + (M2C_MEMBER(arg0, f32 *, 0xC4) * 0x1.999998p-3f));
            func_002710C8(M2C_MEMBER(arg0, s32 *, 0x58), 0, temp_a2);
            goto block_49;
        }
    block_47:
        if (vec_x(vec_length(vec_sub(M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x64), VecUnion *, 0x10).v, M2C_MEMBER(arg0, VecUnion *, 0x150).v))) > 300.0f) {
            M2C_MEMBER(arg0, VecUnion *, 0x150).v = (s128) M2C_MEMBER((void *)D_005D6650, VecUnion *, 0).v;
            M2C_MEMBER(arg0, VecUnion *, 0x160).v = (s128) M2C_MEMBER((void *)D_005D6660, VecUnion *, 0).v;
        }
    block_49:
        if (M2C_MEMBER(arg0, s8 *, 0x1F0) != 0) {
            M2C_MEMBER(arg0, f32 *, 0x164) = (f32) M2C_MEMBER((void *)D_005D6660, f32 *, 4);
            M2C_MEMBER(arg0, VecUnion *, 0x150).v = (s128) M2C_MEMBER((void *)D_005D6650, VecUnion *, 0).v;
            if (M2C_MEMBER(arg0, s32 *, 0x60) == 2) {
                M2C_MEMBER(arg0, f32 *, 0x1D8) = (f32) M2C_MEMBER(arg0, f32 *, 0x1DC);
                goto block_53;
            }
            end = M2C_MEMBER(arg0, f32 *, 0x25C);
            M2C_MEMBER(arg0, f32 *, 0x1DC) = end;
            M2C_MEMBER(arg0, f32 *, 0x1D8) = end;
        }
    block_53:
        func_00275BB8(arg0);
        func_002754A8(arg0);
        M2C_MEMBER(arg0, VecUnion *, 0xE0).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x90).v;
        M2C_MEMBER(arg0, VecUnion *, 0xF0).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0xA0).v;
        M2C_MEMBER(arg0, VecUnion *, 0x100).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0xB0).v;
        if (func_0026F938() != M2C_MEMBER(arg0, s32 *, 0x58)) {
            return;
        }
        M2C_MEMBER(arg0, s32 *, 0x5C) = (s32) (M2C_MEMBER(arg0, s32 *, 0x5C) + 1);
    }
    return;
}
