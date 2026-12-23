#include "common.h"
#include "m2c_macros.h"

void func_00180240(s32);
void func_00180428(s32);

void func_00180200(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x70);
    switch (temp_v1) {
    case 0:
        func_00180240(arg0);
        return;
    case 1:
        func_00180428(arg0);
        return;
    }
}
