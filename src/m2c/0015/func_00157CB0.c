#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
void func_00139768(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_0017CA68(s32, s32);
extern M2C_UNK D_004F13D0[];
extern M2C_UNK D_004F13E0[];
extern M2C_UNK D_004F13F0[];
extern M2C_UNK D_004F1400[];
extern M2C_UNK D_004F1410[];

void func_00157CB0(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x418) = 1;
        func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x270), 1, 0xA);
        func_0013D420(temp_s0, M2C_FIELD((void *)D_004F13D0, s128 *, 0), M2C_FIELD((void *)D_004F13E0, s128 *, 0), M2C_FIELD((void *)D_004F13F0, s128 *, 0));
        func_0013D548(temp_s0, M2C_FIELD((void *)D_004F1400, s128 *, 0));
        func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x384));
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00137DE8(temp_s0) == 0) {
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x280), 3, 0xA);
            func_0013D548(temp_s0, M2C_FIELD((void *)D_004F1410, s128 *, 0));
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            func_00137AE0(temp_s0, M2C_FIELD(arg1, s32 *, 0x398));
            return;
        } else {
            break;
        case 2:
            func_00139768(temp_s0);
            if (func_00137DE8(temp_s0) == 0) {
                M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
                return;
            }
            break;
        case 3:
            func_0017CA68(arg1 + 4, 1);
            return;
        }
    }
}
