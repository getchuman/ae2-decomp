#include "common.h"

s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_0050FE70[];
extern s32 D_00534FC0;

s128 func_001DA730(s128 *arg0, s128 arg1) {
    s128 temp_s0;

    func_0019F300(D_00534FC0, D_0050FE70[0], *arg0);
    func_0019F340();
    temp_s0 = func_0019F128(arg1);
    func_0019F408();
    return temp_s0;
}
