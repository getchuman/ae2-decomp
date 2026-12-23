#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137AE0();
M2C_UNK func_00137CF8();
s32 func_00137DE8();
M2C_UNK func_0017CA68();

void func_0015CDB0(s32 arg0, void *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_00137CF8(temp_s1, M2C_FIELD(arg1, s128 *, 0x500), 1, 0xA);
        func_00137AE0(temp_s1, M2C_FIELD(arg1, s32 *, 0x660));
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00137DE8(temp_s1) == 0) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        return;
    }
}
