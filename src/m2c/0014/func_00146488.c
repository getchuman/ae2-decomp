#include "common.h"
#include "m2c_macros.h"

void func_001471D0(s32);
void func_001478C0(s32);
void func_00147BB8(s32);

void func_00146488(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x3C4);
    switch (temp_v1) {
    case 0:
        func_001471D0(arg1);
        return;
    case 1:
        func_001478C0(arg1);
        return;
    case 2:
        func_00147BB8(arg1);
        return;
    }
}
