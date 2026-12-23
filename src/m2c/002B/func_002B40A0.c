#include "common.h"
#include "m2c_macros.h"

s32 func_002711C0(void);
void func_002B4210(s32);
void func_002B4FC8(s32);
void func_002B8240(s32);
void func_002B8E78(s32);
void func_002BB0F0(s32);
void func_002BBFC8(s32);
void func_002BE2D0(s32);
void func_002BF0B0(s32);
void func_002BFF30(s32);
void func_002C1388(s32);
void func_002C1AE0(s32);
void func_002C2830(s32);

void func_002B40A0(s32 arg0) {
    s32 temp_v1;
    u32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, u32 *, 0xB14);
    if ((M2C_FIELD(arg0, s8 *, 0xB3C) == 0) && ((func_002711C0() == 0) || (temp_s1 == 5) || (temp_s1 == 8) || (temp_s1 == 9))) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x364);
        if ((temp_v1 != 0xD) && (temp_v1 != 9) && (temp_v1 != 0xC) && (M2C_FIELD(arg0, s8 *, 0x984) == 0)) {
            switch (temp_s1) {
            case 0:
            default:
                func_002B4210(arg0);
                break;
            case 1:
                func_002B8E78(arg0);
                break;
            case 2:
                func_002B4FC8(arg0);
                break;
            case 3:
                func_002BFF30(arg0);
                break;
            case 5:
                func_002BE2D0(arg0);
                break;
            case 4:
                func_002BB0F0(arg0);
                break;
            case 7:
                func_002C1AE0(arg0);
                break;
            case 6:
                func_002C1388(arg0);
                break;
            case 9:
                func_002C2830(arg0);
                break;
            case 8:
                func_002B8240(arg0);
                break;
            case 10:
                func_002BBFC8(arg0);
                break;
            case 11:
                func_002BF0B0(arg0);
                break;
            }
            M2C_FIELD(arg0, s8 *, 0xB3C) = 1;
        }
    }
}
