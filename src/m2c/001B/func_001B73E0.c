#include "common.h"
#include "m2c_macros.h"

void func_00192BB8(s128, s32);
void func_00192BF8(s128, s32);
void func_00192C58(s128);
s32 func_00192CB0(s128);
s32 func_00192CD8(s128);
s32 func_00192D80(s128, s128);
s32 func_00192DE8(s128, s128);
s32 func_001A1F28(s32, s32, s32);
s32 func_0037C568(s32);
s32 func_0037C5F0(s32, s32, s32);
s32 func_0037CDA8(s32, s32);
s32 func_00394048(s32, s32, s32, ...);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A3920(s32);
void func_003A3A88(s32);
extern s32 D_00534618;
extern s32 D_00534E70;
extern M2C_UNK D_00534E80[];
extern M2C_UNK D_00534E88[];
extern s32 D_0053F5AC[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_001B73E0(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_a0;
    s128 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0x;

    if (func_00192CD8(M2C_MEMBER(arg0, Vector *, 0x10).q) == 0) {
        return -1;
    }
    if (func_00192CD8(M2C_MEMBER(arg0, Vector *, 0x20).q) == 0) {
        return -1;
    }
    {
        if (func_00192CB0(M2C_MEMBER(arg0, Vector *, 0x10).q) == 0) {
            temp_a0 = M2C_MEMBER(arg0, Vector *, 0x10).q;
            if (arg1 != 0) {
                func_00192BF8(temp_a0, D_00534618);
            } else {
                func_00192BB8(temp_a0, D_00534618);
            }
            if (func_00192CB0(M2C_MEMBER(arg0, Vector *, 0x20).q) == 0) {
                temp_a0_2 = M2C_MEMBER(arg0, Vector *, 0x20).q;
                if (arg1 != 0) {
                    func_00192BF8(temp_a0_2, D_00534618);
                } else {
                    func_00192BB8(temp_a0_2, D_00534618);
                }
            }
            M2C_MEMBER(sp, Vector *, 0x10).q = 0;
            M2C_MEMBER(sp, Vector *, 0x0).q = 0;
            func_00394048((s32) sp, (s32) (void *)D_00534E80, arg0);
            func_00394048((s32) (sp + 0x10), (s32) (void *)D_00534E88, arg0);
            M2C_MEMBER(arg0, s32 *, 0x338) = func_00192D80(M2C_MEMBER(arg0, Vector *, 0x10).q, M2C_MEMBER(sp, Vector *, 0x0).q);
            M2C_MEMBER(arg0, s32 *, 0x33C) = func_00192D80(M2C_MEMBER(arg0, Vector *, 0x20).q, M2C_MEMBER(sp, Vector *, 0x10).q);
            temp_v0 = func_00192DE8(M2C_MEMBER(arg0, Vector *, 0x20).q, M2C_MEMBER(sp, Vector *, 0x10).q);
            temp_v0_2 = func_003A3920(temp_v0);
            M2C_MEMBER(arg0, s32 *, 0x340) = temp_v0_2;
            func_001A1F28(M2C_MEMBER(arg0, s32 *, 0x33C), temp_v0_2, temp_v0);
            func_0039CB60(D_00534E70);
            M2C_MEMBER(arg0, s32 *, 0x344) = func_0037C5F0(M2C_MEMBER(arg0, s32 *, 0x340), M2C_MEMBER(arg0, s32 *, 0x338), M2C_MEMBER(arg0, s32 *, 0x30));
            func_0039CB40(D_00534E70);
            func_0037C568(1);
            func_003A3A88(M2C_MEMBER(arg0, s32 *, 0x340));
            func_00192C58(M2C_MEMBER(arg0, Vector *, 0x20).q);
            M2C_MEMBER(arg0, s32 *, 0x33C) = 0;
            func_0037CDA8(M2C_MEMBER(arg0, s32 *, 0x344), D_0053F5AC[0]);
        }
    }
    return M2C_MEMBER(arg0, s32 *, 0x344);
}
