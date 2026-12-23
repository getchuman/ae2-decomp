#include "common.h"

s32 func_00188C88(void);
extern s32 D_00538650[];

s32 func_00191560(s32 arg0) {
    if (arg0 != 0) {
        func_00188C88();
    }
    return D_00538650[0] == 2;
}
