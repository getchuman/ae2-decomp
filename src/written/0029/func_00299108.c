#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002991E0(s32);
void func_00299390(s32);
void func_002999E0(s32);
void func_00299DD8(s32);
void func_0029A468(s32);
void func_0029ACC8(s32);
void func_0029E288(s32);
s128 func_002A4EE0(s32);

s128 func_00299108(void *arg0, s32 arg1, s128 arg2) {
    s128 result;
    s32 object;
    s32 flag;

    result = 0;
    flag = low_word(arg2);
    object = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 2:
        break;
    case 4:
        func_0029E288(object);
        break;
    case 7:
        func_002991E0(object);
        break;
    case 6:
        func_00299390(object);
        break;
    case 13:
        func_002999E0(object);
        break;
    case 12:
        func_00299DD8(object);
        break;
    case 5:
        if (flag == 0) {
            func_0029A468(object);
            break;
        }
        func_0029ACC8(object);
        break;
    case 8:
        result = func_002A4EE0(object);
        /* fallthrough */
    default:
        break;
    }
    return result;
}
