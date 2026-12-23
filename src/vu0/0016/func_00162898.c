#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00137CD0(s32, s128, s32);
void func_00139580(s32, f32);
s128 func_00163A28(s32, s32);
void func_00163C58(s32, s128, s32, f32);
s32 func_00163D40(s32);
void func_00163FB0(s32, s32);
void func_00164008(s32);
s32 func_00164048(s32);
extern M2C_UNK D_003B2FB0[];

void func_00162898(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_s1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        temp_v0 = func_00163A28(arg1, *(s128 *)((void *)D_003B2FB0 + (((M2C_FIELD(arg1, s32 *, 0x20) * 2) + M2C_FIELD(arg1, s32 *, 0x184)) * 4)));
        M2C_FIELD(arg1, s128 *, 0x190) = temp_v0;
        func_00163C58(arg1, temp_v0, 1, M2C_FIELD(arg1, f32 *, 0x10));
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00163D40(arg1) == 0) {
            func_00163FB0(arg1, M2C_FIELD(arg1, s32 *, 0x184));
            M2C_FIELD(arg1, s32 *, 0x184) = (s32) (M2C_FIELD(arg1, s32 *, 0x184) ^ 1);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        return;
    case 2:
        func_00164008(arg1);
        if (func_00164048(arg1) == 0) {
            func_00139580(temp_s1, 180.0f);
            func_00137CD0(temp_s1, M2C_FIELD(((random_below(3) * 0x10) + arg1), s128 *, 0x60), -1);
            M2C_FIELD(arg1, s32 *, 8) = 0;
        }
        break;
    }
}
