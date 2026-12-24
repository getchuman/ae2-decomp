#include "common.h"

s16 func_001892B8(void);
extern s32 D_00536328;

void func_00188EC0(s32 arg0) {
    arg0 = (arg0 >= 2) ? 1 : arg0;
    func_001892B8();
    D_00536328 = arg0;
}
