#include "common.h"

void func_001B70E8(void);
void func_001B7100(void);
s32 func_0037E0A0(s32);
void func_0037E138(s32, s32, s32);

void func_001A5DF0(s32 arg0) {
    *(s32 *)arg0 = 3;
    func_001B70E8();
    *(s32 *)arg0 = 3;
    func_0037E138(3, 0, 0);
    func_0037E0A0(3);
    func_001B7100();
}
