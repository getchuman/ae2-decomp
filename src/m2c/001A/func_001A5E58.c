#include "common.h"

void func_001B70E8(void);
void func_001B7100(void);
void func_001B9010(s32);
s32 func_0037E058(s32);
s32 func_0037E0E8(s32, s32);
extern s32 D_003E06B0[];

void func_001A5E58(s32 arg0) {
    func_001B70E8();
    func_0037E0E8(0, 0);
    func_0037E0E8(1, 0);
    func_001B9010(D_003E06B0[0]);
    func_0037E058(3);
    *(s32 *)arg0 = 2;
    func_001B7100();
}
