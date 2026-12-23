#include "common.h"
#include "m2c_macros.h"

void func_00166588(s32, s32);
void func_00166818(s32, s32);
void func_001669E8(s32, s32);
void func_00166C40(s32, s32);
void func_00167078(s32, s32);
void func_00167808(s32, s32);

void func_00165DC8(s32 arg0, s32 arg1) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 0xB30);
    switch (temp_v1) {
    case 0:
        func_00166588(arg0, arg1);
        return;
    case 1:
        func_00166818(arg0, arg1);
        return;
    case 2:
        func_001669E8(arg0, arg1);
        return;
    case 3:
        func_00166C40(arg0, arg1);
        return;
    case 4:
        func_00167808(arg0, arg1);
        return;
    case 5:
        func_00167078(arg0, arg1);
        return;
    }
}
