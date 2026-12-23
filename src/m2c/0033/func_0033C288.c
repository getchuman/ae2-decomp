#include "common.h"

void func_00199648(s32, s32);
void func_00199790(s32);
void func_00199AF8(s32);
void func_00238510(void);
void func_00243368(s32);
void func_002463F8(void);
void func_002467C8(s32);
void func_00281280(s32);
void func_002C3A20(s32);
void func_002C3A70(s32);
void func_002C4008(void);
void func_0033C280(s32);

void func_0033C288(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    temp_s1 = arg0 ^ 1;
    func_002C3A20(temp_s1);
    func_00281280(arg2);
    func_0033C280(arg0);
    if (arg0 != 0) {
        goto block_3;
    }
    func_00199790(0);
    func_00199AF8(0);
    func_00199648(0, 2);
    func_002467C8(1);
    func_002C4008();
    goto block_4;
block_3:
    func_002463F8();
    func_00199648(0, 3);
block_4:
    func_00243368(temp_s1);
    func_002C3A70(arg1);
    if (arg0 == 0) {
        goto block_8;
    }
    if (arg1 == 0) {
        goto block_9;
    }
    if (arg2 != 0) {
        goto block_11;
    }
block_8:
block_9:
    func_00238510();
    return;
block_11:
    return;
}
