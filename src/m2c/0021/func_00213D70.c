#include "common.h"
#include "m2c_macros.h"

void func_0020F858(s32);
void func_0020FB70(s32);
void func_0020FE20(s32);
void func_002100E0(s32);
void func_00210390(s32);
void func_00210838(s32);
void func_00210BA0(s32);
void func_00210FC8(s32);
void func_00211190(s32);
void func_002119E0(s32);
void func_00211B20(s32);
void func_00211E68(s32);
void func_00212000(s32);
void func_002123E0(s32);
void func_00212E70(s32);
void func_00213178(s32);
void func_00213938(s32);
void func_00223480(s32, ...);
extern M2C_UNK D_00513E40[];

void func_00213D70(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if ((u32) (temp_v0 - 0x2722) >= 0x12U) {
        return;
    }
    switch (temp_v0) {
    case 0x2722:
        func_00213938(arg0);
        return;
    case 0x2725:
        func_002100E0(arg0);
        return;
    case 0x2723:
        func_0020FE20(arg0);
        return;
    case 0x2724:
        func_0020FB70(arg0);
        return;
    case 0x2726:
        func_0020F858(arg0);
        return;
    case 0x2728:
        func_00210838(arg0);
        return;
    case 0x2729:
        func_00210BA0(arg0);
        return;
    case 0x2727:
        func_00212E70(arg0);
        return;
    case 0x272B:
        func_002123E0(arg0);
        return;
    case 0x272C:
        func_00212000(arg0);
        return;
    case 0x272D:
        func_00211E68(arg0);
        return;
    case 0x272E:
        func_00210390(arg0);
        return;
    case 0x272F:
        func_00211B20(arg0);
        return;
    case 0x2730:
        func_002119E0(arg0);
        return;
    case 0x2731:
        func_00213178(arg0);
        return;
    case 0x2732:
        func_00210FC8(arg0);
        return;
    case 0x2733:
        func_00211190(arg0);
        return;
    case 0x272A:
        func_00223480((s32) (void *)D_00513E40);
        return;
    }
}
