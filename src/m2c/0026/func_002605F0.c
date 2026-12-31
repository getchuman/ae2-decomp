#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0025E620(s32);
void func_00260470(s32, s32, s32);
extern s32 D_0048D980[];
TABLE_IN_THIS_FILE(D_0048D980, 0x40);

void func_002605F0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_a2;

    temp_a2 = arg2 + 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x438, 0x428)) = arg1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x43C, 0x42C)) = temp_a2;
    temp_s0 = *(s16 *)((void *)D_0048D980 + (((arg1 * 6) + arg2) * 2));
    func_00260470(arg0, arg1, temp_a2);
    func_0025E620((s32) temp_s0);
}
