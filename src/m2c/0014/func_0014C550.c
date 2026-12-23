#include "common.h"
#include "m2c_macros.h"

void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
void func_00139768(s32);
s32 func_0013DB00(s32, s32);
void func_0017CA68(s32, s32);

void func_0014C550(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    func_00139768(temp_s1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00137CD0(temp_s1, M2C_FIELD(arg1, s128 *, 0x2C0), 1);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00137DE8(temp_s1) == 0) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        } else {
            return;
        case 2:
            M2C_FIELD(arg1, s32 *, 8) = 3;
            return;
        case 3:
            M2C_FIELD(arg1, s32 *, 0x470) = (s32) (func_0013DB00(temp_s1, arg1 + 0x6B8) + 3);
            func_0017CA68(arg1 + 4, 4);
            return;
        }
    }
}
