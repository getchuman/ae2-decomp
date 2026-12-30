#include "common.h"
#include "m2c_macros.h"
#include "globals/D_00538170.h"
s32 func_0036ECE0(void);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A0D80(s32);
void func_003A3A88(s32);

extern s32 D_0053445C;
extern s32 D_00536320;

s32 func_00189748(void) {
    s32 r;
    func_0039CB60(D_00536320);
    if (D_0053445C == 3) {
        D_0053445C = 0;
        if (D_00538170.unk80 == 0) {
            if (D_00538170.unk90 >= 0) {
                do {
                } while (func_0036ECE0() == 0);
                D_00538170.unk90 = -1;
            }
            if (D_00538170.unk84 != 0) {
                func_003A3A88(D_00538170.unk84);
                D_00538170.unk84 = 0;
            }
        } else if (D_00538170.unk90 >= 0) {
            func_003A0D80(D_00538170.unk90);
            D_00538170.unk90 = -1;
        }
        r = 0;
    } else {
        r = -1;
    }
    func_0039CB40(D_00536320);
    return r;
}
