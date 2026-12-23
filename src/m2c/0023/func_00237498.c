#include "common.h"

void func_00236C48(s32, s128);
void func_00239550(s32);
void func_00239600(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00518FB0[];
extern s128 D_00518FC0[];

void func_00237498(s32 arg0, s128 arg1) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x10;
    func_0024B240(temp_s1, D_00518FB0[0], 4, 0);
    func_0024B240(temp_s1, D_00518FC0[0], 4, 0);
    func_00239600(arg0);
    func_00239550(arg0);
    func_00236C48(arg0, arg1);
}
