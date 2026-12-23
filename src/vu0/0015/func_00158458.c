#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
void func_00138408(s32, s128);
void func_00138AE8(s32, f32);
s128 func_00138B18(s32, s128);
void func_00138F70(s32);
s32 func_00139518(s32, f32);
void func_00139858(s32, s128, s32, f32);
void func_00139980(s32);
void func_001399E8(s32, f32, f32);
s32 func_00139AB0(s32);
void func_0013A5D0(s32, f32);
void func_0013C3A8(s32, s128);
void func_0013D278(s32, s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D5E8(s32);
s32 func_00180058(void);
s32 func_0019D840(s128);
s32 func_001BCD90(void);
s32 func_001DA910(s32, s32);
s32 func_00281290(s128, s128);
s32 func_002C3C50(void);
extern s32 D_003E0664[];
extern M2C_UNK D_004F1490[];
extern M2C_UNK D_004F14A0[];
extern M2C_UNK D_004F14B0[];
extern M2C_UNK D_004F14C0[];
extern M2C_UNK D_004F14D0[];
extern M2C_UNK D_004F14E0[];
extern M2C_UNK D_004F14F0[];
extern M2C_UNK D_004F1500[];
extern M2C_UNK D_004F1510[];
extern M2C_UNK D_004F1520[];
extern M2C_UNK D_004F1530[];

void func_00158458(s32 arg0, s32 arg1) {
    s32 pick_;
    s32 temp_s1;
    s32 temp_s2;
    u32 temp_v1;

    temp_s1 = M2C_MEMBER(arg1, s32 *, 0);
    temp_s2 = func_001DA910(M2C_MEMBER(arg1, s32 *, 0x3FC), 0);
    temp_v1 = M2C_MEMBER(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        if ((func_001BCD90() != 0) || (D_003E0664[0] >= 3)) {
            func_00139980(temp_s1);
            M2C_MEMBER(arg1, u32 *, 8) = 3U;
            return;
        }
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 1:
        M2C_MEMBER(arg1, s32 *, 0x41C) = 0;
        M2C_MEMBER(arg1, s32 *, 0x418) = 0;
        func_0013D278(temp_s1, 0);
        func_0013D5E8(temp_s1);
        func_0013D420(temp_s1, M2C_MEMBER((void *)D_004F1490, s128 *, 0), M2C_MEMBER((void *)D_004F14A0, s128 *, 0), M2C_MEMBER((void *)D_004F14B0, s128 *, 0));
        func_0013D420(temp_s1, M2C_MEMBER((void *)D_004F14C0, s128 *, 0), M2C_MEMBER((void *)D_004F14D0, s128 *, 0), M2C_MEMBER((void *)D_004F14E0, s128 *, 0));
        M2C_MEMBER(arg1, s128 *, 0x400) = func_001383B8(temp_s1);
        func_00139858(temp_s1, vec_add(func_001383B8(temp_s1), pcpyld_0b(pextlw_a0(40.0f))), 0, 0.5f);
        func_00137CD0(temp_s1, M2C_MEMBER(arg1, s128 *, 0x260), -1);
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 2:
        if ((func_002C3C50() > 0) || (func_00180058() != 0)) {
            if (M2C_MEMBER(temp_s2, s32 *, 4) == 0xC) {
                func_0013D5E8(temp_s1);
                func_0019D840(M2C_MEMBER((void *)D_004F14F0, s128 *, 0));
                M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
                return;
            }
        default:
            return;
        }
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 3:
        func_0013D5E8(temp_s1);
        func_00138408(temp_s1, M2C_MEMBER(arg1, s128 *, 0x400));
        func_00137CD0(temp_s1, M2C_MEMBER(arg1, s128 *, 0x2E0), 1);
        M2C_MEMBER(temp_s1, s32 *, 0x74) = 1;
        M2C_MEMBER(temp_s1, s32 *, 0x94) = 1;
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 4:
        func_0013C3A8(temp_s1, M2C_MEMBER((void *)D_004F1500, s128 *, 0));
        func_00138AE8(M2C_MEMBER(arg1, s32 *, 0), 5.0f);
        func_0013C3A8(temp_s1, M2C_MEMBER((void *)D_004F1510, s128 *, 0));
        func_00281290(M2C_MEMBER((void *)D_004F1520, s128 *, 0), func_00138B18(temp_s1, M2C_MEMBER((void *)D_004F1530, s128 *, 0)));
        func_00137AE0(temp_s1, M2C_MEMBER(arg1, s32 *, 0x374));
        func_001399E8(temp_s1, 1.0f, 100.0f);
        func_0013A5D0(temp_s1 + 0x3F0, 0.0f);
        M2C_MEMBER(arg1, s32 *, 0x41C) = 0;
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 5:
        if (func_00139AB0(temp_s1) != 0) {
            func_00139518(temp_s1, 0.2f);
        }
        if ((func_00139AB0(temp_s1) == 0) && (func_00137DE8(temp_s1) == 0)) {
            M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        func_00138F70(temp_s1);
        func_00137CD0(temp_s1, M2C_MEMBER(arg1, s128 *, 0x2F0), -1);
        func_00137AE0(temp_s1, M2C_MEMBER(arg1, s32 *, 0x390));
        M2C_MEMBER(arg1, u32 *, 8) = (u32) (M2C_MEMBER(arg1, u32 *, 8) + 1);
        return;
    case 7:
        if ((((u32) M2C_MEMBER(&D_003B20A0, u32 *, 0x44) % 240U) == 0) && (random_below(0x64) < 0x1E)) {
            if (random_below(2) != 0) {
                pick_ = 0x36C;
            } else {
                pick_ = 0x370;
            }
            func_00137AE0(temp_s1, M2C_MEMBER((arg1 + pick_), s32 *, 0));
        }
        break;
    }
}
