#include "common.h"

s32 func_0036D8D8(void);
s32 func_003A5420(void);
s32 func_003A5468(void);
extern s32 D_004E0EFC[];
extern s32 D_0060DEC4[];
extern s32 D_0060DEC8[];

s32 func_0036D828(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (D_004E0EFC[0] < 0) {
        func_0036D8D8();
    }
    func_003A5420();
    temp_s0 = D_0060DEC4[0];
    D_0060DEC8[0] = arg1;
    D_0060DEC4[0] = arg0;
    func_003A5468();
    return temp_s0;
}
