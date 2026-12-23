#include "common.h"

s32 func_0039E050(s32, s32);
s32 func_0039E120(void);
extern s32 D_004E44EC[];

s32 func_0039D168(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (D_004E44EC[0] == 0) {
            if (func_0039E120() != 0) {
                D_004E44EC[0] = 1;
                goto block_4;
            }
            goto block_5;
        }
block_4:
        return func_0039E050(arg1, arg2);
    }
block_5:
    return -1;
}
