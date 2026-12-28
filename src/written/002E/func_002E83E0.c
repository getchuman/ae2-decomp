#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002E7A68(s32, s32);
void func_002E98E0(s32, s32, s32, s32, s32);
void func_002EA278(s32, s32);
void func_002F9548(void);
void func_003182B0(s32, s32);
void func_00318388(s32);

extern void *D_004D9EC8[];
extern void *D_00535A80;

s32 func_002E83E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v1;

    void *temp_v0;

    temp_s2 = M2C_MEMBER(arg3, s32 *, 0x34);
    temp_s0 = M2C_MEMBER(arg0, s32 *, 8);
    switch (temp_s2) {
    case 0:
        M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) & 0xFFEFFFFF);
        M2C_MEMBER(arg3, s32 *, 0x44) = 1;
        M2C_MEMBER(arg3, s32 *, 0x34) = 1;
        M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) & 0xBFFFFFFB);
        M2C_MEMBER(arg0, s32 *, 0x38) = (s32) (M2C_MEMBER(arg0, s32 *, 0x38) & 0x1FFFFFFF);
        func_002E7A68(arg0, arg1);
        break;
    case 1:
        temp_v0 = M2C_MEMBER(D_004D9EC8[0], void **, 0x84);
        M2C_MEMBER(temp_v0, s32 *, 0x7C) = 0;
        M2C_MEMBER(temp_v0, s32 *, 0x80) = 0;
        func_003182B0(temp_s0 ^ 1, 0x186A0);
        M2C_MEMBER(arg0, s32 *, 0x34) = (s32) (M2C_MEMBER(arg0, s32 *, 0x34) | 1);
        temp_v1 = M2C_MEMBER(D_00535A80, s32 *, 0xA0);
        switch (temp_v1) {
        case 1:
            if (temp_s0 != 0) temp_s0 = -1;
            break;
        case 2:
            if (temp_s0 == 0) temp_s0 = -1;
            break;
        case 3:
            temp_s0 = -1;
            break;
        }
        func_002E98E0(temp_s0, arg0, arg1, arg2, arg3);
        if (M2C_MEMBER(arg0, s32 *, 0x34) & 0x42000000) {
            func_00318388(0xA);
            M2C_MEMBER(arg0, s32 *, 0x34) = (s32) ((M2C_MEMBER(arg0, s32 *, 0x34) | 0x2000) & ~0x1000);
            M2C_MEMBER(arg0, s32 *, 0x34) &= ~0xC;
            func_002EA278(arg0, arg3);
            if (M2C_MEMBER(D_00535A80, s32 *, 0xC0) == 0) {
                func_002F9548();
            }
        }
        break;
    }
    return 0;
}
