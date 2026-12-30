#include "common.h"
#include "globals/D_00538170.h"

s32 func_0036EC80(s32);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A0F00(s32, s32, s32);
extern s32 D_0053445C;
extern s32 D_00536320;

s32 func_00189970(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    var_s1 = 0;
    func_0039CB60(D_00536320);
    if (D_0053445C == 3) {
        temp_a1 = arg0 << 0xB;
        D_00538170.unk8C = temp_a1;
        if (D_00538170.unk80 == 0) {
            do {
            } while (func_0036EC80((D_00538170.unk94) + arg0) == 0);
            var_s1 = 1;
        } else {
            var_s1 = 1;
            func_003A0F00(D_00538170.unk90, temp_a1, 0);
        }
    }
    func_0039CB40(D_00536320);
    return var_s1;
}
