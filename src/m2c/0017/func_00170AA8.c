#include "common.h"

void func_00138FA0(s32);
void func_0013D5E8(s32);
void func_0013E940(s32);
s32 func_0016FB80(s32, s32);

void func_00170AA8(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    func_00138FA0(temp_s0);
    func_0013D5E8(temp_s0);
    func_0013E940(func_0016FB80(arg0, 0));
    func_0013E940(func_0016FB80(arg0, 1));
    func_0013E940(arg0 + 0xD40);
}
