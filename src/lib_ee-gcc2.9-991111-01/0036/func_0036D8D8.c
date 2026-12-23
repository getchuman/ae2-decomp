#include "common.h"

void func_0036D898(void);
void func_0039EEB8(s32, s32, s32);
s32 func_003A5420(void);
s32 func_003A5468(void);
extern s32 D_004E0EE4[];
extern s32 D_004E0EFC[];

s32 func_0036D8D8(void) {
    D_004E0EE4[0] = 1;
    func_003A5420();
    func_0039EEB8(0x80000012, (s32) func_0036D898, 0);
    func_003A5468();
    D_004E0EE4[0] = 0;
    D_004E0EFC[0] = 1;
    return 1;
}
